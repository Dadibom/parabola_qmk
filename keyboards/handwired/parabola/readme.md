# Parabola

Dadibom’s handwired RP2040 split keyboard. Custom 5×10 matrix layout.

- Hardware and layout ported from [miryoku_qmk_skeletyl](https://github.com/Dadibom/miryoku_qmk_skeletyl/tree/f36bad4665189a1420b01b221febe7ae39258381).
- Keyboard maintainer: [Dadibom](https://github.com/Dadibom).
- Both halves use the same RP2040 UF2, with USB role detection and split watchdog enabled.

## Build

```sh
qmk compile -kb handwired/parabola -km dadibom
```

Use `dadibom` for the original typing layout and 200 ms tapping term with the modern USB core and split watchdog. The standard gaming layer remains available; the Game Boy emulator layer has been removed.

## Flash

Save your previous working UF2. Unplug USB power before disconnecting split communication cabling. Put each controller into the RP2040 bootloader individually (BOOTSEL while plugging in, or a supported reset procedure), and copy the matching UF2 onto its RPI-RP2 drive. Flash both halves of a keyboard with the same build before testing. Keep the second keyboard on the original firmware as a control.

## Compatibility

JP_ZKHK is the modern Japanese-layout alias for the historical KC_ZKHK spelling (KC_GRV HID usage). Old mouse and RGB aliases were replaced with current spellings; RGB remains disabled as in the original. The original QMK mod-tap ignore-interrupt behavior is now the default. The original standard gaming layer, clipboard shortcuts, layer tap dances, caps-word override and mouse settings are retained.
