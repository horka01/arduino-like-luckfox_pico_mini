# arduino-like-luckfox_pico_mini

/* * [ENGLISH]
 * The main goal of this project is to make C programming for the Luckfox Pico Mini 
 * as similar to the Arduino environment as possible.
 *
 * [MAGYAR]
 * Ennek a projektnek a fő célja, hogy a Luckfox Pico Mini C nyelvű programozását 
 * a lehető leginkább hasonlóvá tegye az Arduino környezethez.
 */

## Installation (Linux) / Telepítés (Linux)

/* * [ENGLISH]
 * To compile the code, you need the ARM cross-compiler. Install it using:
 * [MAGYAR]
 * A kód fordításához szükséged lesz az ARM cross-compilerre. Telepítsd a következő paranccsal:
 */

```bash
sudo apt update
sudo apt install gcc-arm-linux-gnueabihf
```

## Compilation / Fordítás

/* * [ENGLISH]
 * Use the following command to compile (example with main2.c). 
 * The -static flag is important for compatibility with Luckfox!
 * [MAGYAR]
 * Használd az alábbi parancsot a fordításhoz (példa a main2.c-vel). 
 * A -static kapcsoló fontos a Luckfox-szal való kompatibilitás érdekében!
 */

```bash
arm-linux-gnueabihf-gcc main2.c -o luckfox_test2 -static
```

## Contents / Tartalom
- **luckfox_io.h**: Core library (GPIO, ADC, Timing).
- **main.c**: Pin & Sensor test (Button on Pin 39, ADC on Pin 19).
- **main2.c**: Timing test (millis & delay accuracy).
