# MAX-FX lighting and shader findings (independent SDK research)

The NoirFX experiments established that discovery of light sources, GPU submission and correct visible shadows are different milestones. Retain evidence here for future mods, without introducing any graphics-mod dependency.

## Native lighting data

Steam e2mfc.dll: P_VirtualLight::setMaximumLightsPerObject RVA 0x12f80, getMaximumLightsPerObject RVA 0x12f90, backing unsigned value 0x5f7d8 (initial on-disk 0x7fffffff). The game may override it. Visible scene light list scene+0x3c, next light+0x120. Original driver reserves slots 0 and 1 for volume lighting; 0x117da..0x11808 applies engine and secondary driver caps. Secondary pointer path driver+0x73068 -> +0x140 -> +0x210 is an observation, not a public writable field. Check live limits and device capability before changing caps. Level point light count X_LevelMFC RVA 0x1680 reads +0x34; getter RVA 0x1690 uses array +0x38, stride 16. This is not the original radiosity emitter inventory.

Volume grids: X_LevelRuntimeRoom+0x14 -> original room; original room+0x70 -> X_LevelVolumeLighting. Its constructed byte is +4, vector begin/end +9/+0x0d; native grid stride 64. Bounds +0/+0x0c, interpolation fields +0x18..0x2c, dimensions +0x30/+0x34/+0x38, sample pointer +0x3c. Loader RVA 0xe8e0 and decoder 0xcf50 in X_LevelMFC. Samples are X-fast 12-byte records: base RGB (0..2), hue (3), saturation (4), signed quantized direction (5..7), float directional amplitude (+8). Native direction = (byte-128)/128. Hue is byte*360/255, saturation byte/255, HSV value .5; decoder scales RGB and amplitude. Raw field does not equal an exact physical light list. sampleFiltered RVA 0xde80 uses five samples and normalizes direction. Never retain borrowed array pointers across unload, and validate dimensions, sizes, readable spans and room ownership.

## Native material identity

P_OutputPrimitive data exports (e2mfc RVAs): m_currentMaterial 0x62464, m_currentMaterialInfo 0x62468, m_currentPass 0x6246c. They are active rendering state, not functions; only meaningful in native render scope. P_Material::getDeviceMaterial RVA 0x1c730 follows material+4 -> info+4. X_LevelMaterials dedicated lightmap array count +8, data +0x24, P_Map stride 0xe0; native P_Material::setTexture stores map pointer, getTexture RVA 0x1d380 reads it. Compiled pass remapping and actual bound texture must agree; material flags alone do not prove which pass contributes baked illumination. Preserve original state and do not apply a blanket override to every multipass draw.

## Campaign asset census and implications

Offline audit of 24 supplied campaign LDB2 databases: 497 rooms, 537 volume grids, 3,085,247 samples, 2,063 lightmap atlases, 898 flare records, one serialized point light (19_Third_Address_Unknown). Static triangles marked lightmapped: 2,694,743 of 2,694,915; dynamic objects marked lightmapped: 3,615 of 8,977. Four grids had invalid/sentinel-like bounds. These numbers describe those archives, not all modded maps. Flare positions are authored candidates, not guaranteed emitters. NoirFX fit qualified 104 grids; actual grid matching and per-lamp projection ran in v0.35, but the user still reported faint flickering and inadequate visual improvement. Never treat inferred emitters as authoritative engine lights. Do not redistribute the game assets.

## Original character/postprocess shader interface

Four VS1.1, four PS1.1, two PS1.4 programs: skin, eyes, blur, contrast remap and shadow receivers. Most world geometry is fixed-function. Skin: TEXCOORD0 UV, 1 normal, 2 half-vector, 3 eye vector, COLOR0 primary lobe, COLOR1 point contribution; s0 diffuse, s1 mask, s2 exponent LUT, c0/c7 signed lobe directions, c2 back lobe, c3 ambient, c6 sheen, c1.x grazing threshold. Eyes retain native UV motion, normal/half-vector, s0/s2, c4 ambient, c1.rgb highlight gate. A PS2 upgrade can preserve VS1.1; SM3 requires matched stages. D3D8 wrapper cannot directly accept PS2+ creation, so the D3D9-side path must guard state. v0.35 logs confirm replacement compilation and draws, not clear visible improvement. No original shader code included.

References: Remedy's MaxEd lighting docs; dade LDB2 parser (https://github.com/Tatsh/dade); https://github.com/crosire/d3d8to9; https://github.com/ThirteenAG/MaxPayne3.FusionShaders. Evidence from prior original Steam DLL disassembly and level archive audit, not a new runtime test. Public SDK layout and calling contracts remain independent of NoirFX.
