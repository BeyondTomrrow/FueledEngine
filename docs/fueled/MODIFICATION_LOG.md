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
