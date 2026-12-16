# Smart Decorator — Geometry Dash 2.2091 Android

Target device: Geometry Dash 2.2091, Geode 6.1.0, Android Launcher 1.9.1, ARM64.

**Status: early source prototype, not a finished in-game mod.**

Included:
- Geode metadata for Android / Geometry Dash 2.2091.
- C++ palette analysis core.
- Decoration suggestion engine for background and around-block decoration concepts.
- GitHub Actions workflow for an Android64 build attempt.

The intended editor workflow is to analyse level colours and block styles, choose decoration density, preview background and block decorations, and apply only after preview.

## Important limitations
This prototype does not yet hook the editor, inspect live level objects, display an in-game panel, recognise block shapes, or place decorations. A successful compile only verifies the project bootstrap; the actual editor features still need implementation and testing.

Do not install any package unless the GitHub Actions run succeeds and produces a .geode artifact. Back up your Geometry Dash save before testing experimental mods.


Build workflow trigger commit.
