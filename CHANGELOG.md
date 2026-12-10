# Changelog

All notable changes to this firmware are documented here. The format follows
[Keep a Changelog](https://keepachangelog.com/en/1.1.0/), and this project uses
pre-1.0 versioning: new features bump the minor version and fixes bump the patch
version.

Each entry documents a project milestone. Release tags should be added when the
corresponding milestone is published to `main`.

## [Unreleased]

## [0.6.0] - 2026-12-07

Firmware commits: `8b1e555`, `d127b5c`, `2cfd05d`

### Added

- Reconfigured the application GPIO map for the electrical overhaul:
  valve outputs on PC2/PC3/PD4, valve buttons on PB1/PB2/PB15, the Linear 1
  interface on PG9/PG12, and stepper buttons on PC6/PC8.
- TIM4 CH2 stepper pulse output on PB7 with a 400 Hz PWM signal and 10
  microsecond high pulse.
- Interrupt-captured and debounced stepper button handling.
- Automatic Valve 1 to Valve 2 sequencing after the water-level threshold is
  reached.

### Changed

- Water-level ADC input moved from PF4/ADC3_IN14 to PF5/ADC3_IN15.
- Existing manual linear-actuator behavior now drives Linear 1 on PG9/PG12;
  Linear 2 and Linear 3 outputs are configured but not yet controlled by the
  application.
- Valve 1 now remains open until the filtered water signal reaches 100%.
- Valve 1 closes for the existing 5-second lockout, then Valve 2 opens for 10
  seconds and observes its own 5-second lockout.
- Valve close requests are accepted only for an active/open valve.

### Verified

- Firmware Debug build succeeds; FLASH 34004 B, RAM 5176 B.
- Host tests pass 4/4.
- Initial bench test confirms valve output sequencing and LD1 closing indication.

### Pending hardware verification

- Confirm the new GPIO wiring against the updated pin configuration.
- Confirm Valve 1 remains open until the PF5 sensor reports 100%.
- Confirm Valve 2 starts automatically after Valve 1's lockout.
- Confirm Linear 1 movement, TIM4 stepper pulses, and interrupt-driven buttons.
- Confirm water-status LED behavior after the LD2 pin reassignment.

## [0.5.0] - 2026-11-21

Firmware commits: `3dfc011` through `0eb874c`

### Added

- Stepper motor GPIO and PWM control with directional button input.
- Host test setup and a development environment setup script.

### Changed

- Reorganized STM32 source modules by feature.
- Improved stepper precision and reduced its speed for bottle rotation.
- Updated stepper button naming and PWM polarity configuration.
- Added CMake IntelliSense provider configuration.

### Pending hardware verification

- Confirm stepper direction, speed, precision, and button behavior on the board.

## [0.4.0] - 2026-11-06

Firmware commits: `bf5c93a` through `d8e7ece`

### Added

- Water-level ADC sensor initialization and filtering.
- Water-level sensor tests.
- Automatic Valve 1 to Valve 2 sequencing after the water-level threshold is
  reached.

### Changed

- Valve 1 remains open until the filtered water signal reaches 100%.
- Valve 1 closes for the existing 5-second lockout, then Valve 2 opens for 10
  seconds and observes its own 5-second lockout.
- Valve close requests are accepted only for an active/open valve.

### Fixed

- Prevented premature input lockout while a valve is closing before the next
  valve needs to open.

### Pending hardware verification

- Confirm water-level-controlled valve sequencing and both closing lockouts on
  the board.

## [0.3.1] - 2026-11-04

Firmware commits: `e787d77`, `8a67aa4`, `5b0df33`, `bba5f1d`

### Added

- Firmware version, commit, and build type embedded in the ELF.
- GitHub Actions workflow that builds and runs the host tests.
- SEGGER RTT source files for firmware diagnostics.

### Changed

- Added the project release workflow and supporting documentation.

### Pending hardware verification

- Confirm the embedded firmware metadata and diagnostic output in the target
  build environment.

## [0.3.0] - 2026-11-03

Firmware commits: `8075f2e..b3b18d7`

Build: Debug | Host tests: 2/2 pass | Hardware: flashed, behavior pending

### Added

- Linear actuator controller for PF2/PF3 with a 1 s timeout and a reversal pause.
- Manual control module for PF1 with 30 ms debounce and alternating direction.
- Host tests for actuator modes, button bounce, timeout, reversal pause, and tick
  wraparound.
- Firmware version, commit, and build type embedded in the ELF.
- GitHub Actions workflow that builds and runs the host tests.
- `docs/hardware.md` with the pin map, L298N wiring, and test checklist.

### Changed

- Root README updated from the LED baseline to the current valve and actuator
  behavior, with links to the changelog and hardware reference.

### Verified

- Firmware builds; FLASH 20080 B, RAM 3736 B.
- `ctest` passes 2/2.
- Embedded version string is present in the ELF.

### Pending hardware verification

- First press extends, timeout stops, next press retracts, press-to-stop.
- Valve cycles and LD1 closing blink remain correct.
- Embedded version string matches the tagged version.

[Unreleased]: https://github.com/Shojyn/capstone_ws_met4004/compare/2cfd05d...HEAD
[0.6.0]: https://github.com/Shojyn/capstone_ws_met4004/compare/0eb874c...2cfd05d
[0.5.0]: https://github.com/Shojyn/capstone_ws_met4004/compare/d8e7ece...0eb874c
[0.4.0]: https://github.com/Shojyn/capstone_ws_met4004/compare/bba5f1d...d8e7ece
[0.3.1]: https://github.com/Shojyn/capstone_ws_met4004/compare/b3b18d7...bba5f1d
[0.3.0]: https://github.com/Shojyn/capstone_ws_met4004/commit/b3b18d7
