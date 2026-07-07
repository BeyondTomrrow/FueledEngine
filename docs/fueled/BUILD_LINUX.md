# FueledEngine Linux Build Notes

These notes document the Linux setup for FueledEngine.

## System

Initial baseline machine:

- OS: Arch Linux
- GPU: NVIDIA GeForce RTX 5060 Ti
- Driver: NVIDIA 610.43.02
- Graphics API: Vulkan

## Dependencies

Install required packages:

```bash
sudo pacman -S --needed base-devel cmake git ninja sdl2 vulkan-tools vulkan-validation-layers
