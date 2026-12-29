# Native primitive ownership and triangle subset routing (Steam x86)

## New binary-confirmed results

P_VirtualObject::getPrimitiveInstance(int) (e2mfc RVA 0x69f0) loads the native primitive array at +0x128 and multiplies the index by 0x42. getPrimitiveCount (0x6650) subtracts the end pointer +0x12c and divides by 66; the packed record stride is not an invented class size. P_PrimitiveInstance::getPrimitive, getOutputPrimitive and getMaterial read offsets +4, +8 and +0xc respectively. isEnabled reads +0x41. Public methods are in their actual native class files.

P_TriangleMeshBase::render (0x30a00) does not simply render the whole mesh. It accepts a P_VirtualObject*, primitive index and optional native vector<int,R_Allocator<int>> pointer. Call at 0x30a0e obtains the instance, reads +8 at 0x30a13, tests the output's virtual predicate, then sets its instance context at 0x30a25 and forwards the subset pointer to output virtual slot +4 at 0x30a33. P_OutputPrimitive::getPrimitiveInstance at 0x30ed0 retrieves object pointer +4 and primitive index +8. The identical 0x30ef0 code address is an alias for two differently typed getters, resolved by the exact decorated name. Never use RVA alone to infer semantics.

The actual triangle mesh constructor e2mfc 0x34700 stores CPU driver-provided buffers at +0x1c/+0x20 (0x34756/0x34762); lock at 0x34800 and unlock at 0x34820 independently confirm those offsets. A different adjacent primitive class uses +0x18 as its own buffer; do not generalize across classes.

## D3D output dispatch

P_D3DOutputPrimitive::render (driver RVA 0x11930) obtains the native primitive instance and material; if appropriate it selects the native programmable shader and loads per-instance PS constants. Dispatch at 0x11a02 checks the additional buffer +0x1c and the subset argument:

| Additional buffer | Subset pointer | Native path RVA |
|---|---|---:|
| present | nonnull | 0xfba0 |
| present | null | 0xf050 |
| absent | nonnull | 0xff30 |
| absent | null | 0xf230 |

In subset path 0xfba0, vector begin/end pointers are read at +4/+8 (0xfbd3/0xfbde). Count is (end-begin)/4. At 0xfc8b the code loads a 32-bit ID and branches on the sign bit. At 0xfc96 it masks with 0x7fffffff and multiplies the alternate ID by three; the nonnegative path at 0xfcf2 indexes three 16-bit indices from its primary index data. The alternate path writes the three consecutive vertex indices into a different destination bank. Path 0xff30 (no alternate buffer) reads ordinary IDs and expands them to triples. Do not apply the mixed-bank interpretation to unknown paths; reject high-bit values when no alternate bank is identified. Null vector and nonnull empty vector are not interchangeable. This establishes encoding and routing, not a full native renderer implementation.

Portable prototype TriangleSubset.h validates these distinctions and bounds; tests reject alternate-bank IDs in the single-bank path, invalid counts, malformed spans and out-of-range indexes. Original instruction-byte verification passed with tools/verify_primitives.py. No engine memory writes.

## Consequence for NoirFX

A native rigid mesh snapshot alone does not establish the visible triangle subset or the material that should cast a shadow. v0.17 may capture incomplete geometry and mostly uses approximate fallback contact occlusion. Better architecture: capture exact P_VirtualObject/primitive/output identity on the native render path, keep material, alpha and culling membership, reconstruct both banks with verified transforms and only then replay into light-space maps. Native character material and posed skin coverage remain distinct. Baked room light direction is useful where physical lights are absent, but is not a point light position. Keep shadow research independent of the SDK's public API. Same-frame rendering order, offscreen caster availability and GPU visual correctness remain unverified. No new ASI in this pass.
