# pico-sample-project

[![Build test](https://github.com/Crem2y/pico-sample-project/actions/workflows/build_test.yml/badge.svg)](https://github.com/Crem2y/pico-sample-project/actions/workflows/build_test.yml)

A simple sample projects for RP2 Series. (RP2040 & RP2350)

## Sample Projects
### helloworld
- This project provides a structure to add libraries.

### blink\_w
- This project is for the Pico W board. The built-in LED is attached to the wireless module, not the RP2040, so it’s made separately for this case.

### blink\_rp2350
- This project is for RP2350. It might be useful to enable building both in the future, depending on the options.

### pio\_test
- PIO functionality requires assembling the `.pio` file, so I added it with a few changes to `CMakeLists.txt`.

### rp2350a\_main\_board
- A minimal project for [RP2350A Main Board](https://github.com/Crem2y/rp2350a_main_board)

## How to build & upload firmware

1. Install CMake (at least version 3.13), Python 3, and a GCC cross compiler
```bash
sudo apt install cmake python3 build-essential gcc-arm-none-eabi libnewlib-arm-none-eabi libstdc++-arm-none-eabi-newlib
```
2. Clone this repository with submodules:
```bash
git clone --recurse-submodules https://github.com/Crem2y/pico-sample-project.git
```
3. Launch the build script:
```bash
./pico_build.sh
```
4. Press the reset button twice to enter bootloader mode.

5. Upload the generated `.uf2` file to your board.
    - if you already installed [picotool](https://github.com/raspberrypi/picotool), use this.
```bash
./pico_upload.sh
```

6. (Optional) Launch the clean script to remove build artifacts:
```bash
./pico_clean.sh
```

---

## License
- This project is licensed under the MIT License.
- See [LICENSE](./LICENSE) for details.
