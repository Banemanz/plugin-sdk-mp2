# Plugin SDK — Max Payne

A source-only native modding SDK inspired by [PluginSDK](https://github.com/DK22Pac/plugin-sdk). All game-specific code lives under [mp2/](mp2/README.md), so a future mp1/ can have its own independent ABI and addresses.

No SDK DLL or ASI is installed in the game. Plugins statically link the wrappers they use. Original game binaries and assets are not distributed.
