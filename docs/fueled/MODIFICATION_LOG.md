# FueledEngine Modification Log

This file tracks all Fueled-specific changes made on top of Wicked Engine.

## F0 — Wicked Baseline

Status: Complete

Notes:

- Cloned Wicked Engine.
- Configured with CMake and Ninja.
- Built release configuration.
- Launched the editor on Linux.
- Initial editor crash was caused by runtime shader compilation failing to find `libdxcompiler.so`.
- Fixed locally with:

```bash
ln -sf WickedEngine/libdxcompiler.so ./libdxcompiler.so




## F2 — Fueled Sandbox App

Status: Complete

Notes:

- Added `Samples/FueledSandbox`.
- Linked the sandbox against WickedEngine.
- Created a basic SDL2/Vulkan window.
- Confirmed the sandbox launches on Linux.

## F3 — Sandbox App Organization

Status: Complete

Notes:

- Split the sandbox into focused files.
- Kept `main.cpp` minimal.
- Added `FueledSandboxApp` as the application wrapper.

## F4 — First Fueled Render Path

Status: Complete

Notes:

- Added `FueledSandboxPath`.
- Derived it from `wi::RenderPath3D`.
- Activated it through `wi::Application::ActivatePath`.
- Disabled expensive/flashy post effects for the first stable baseline.

## F5 — Run Script

Status: Complete

Notes:

- Added `scripts/run_fueled_sandbox.sh`.
- Script launches the sandbox from the repository root.
- Script ensures the local `libdxcompiler.so` symlink exists for Linux runtime shader compilation.
