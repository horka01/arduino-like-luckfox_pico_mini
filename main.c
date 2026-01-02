#include "luckfox_io.h"

// [ENGLISH] Global variables for timing
// [MAGYAR] Globális változók az időzítéshez
long prevMillis = 0;

void setup() {
    printf("[ENGLISH] Starting Arduino-like Test on Luckfox...\n");
    printf("[MAGYAR] Arduino-szerű teszt indul a Luckfoxon...\n");
    printf("Button: Pin 39 (GPIO 55) | ADC: Pin 19 (ADC 0)\n\n");
}

void loop() {
    long currentMillis = millis();

    // [ENGLISH] Read the button (Pin 39 / GPIO 55)
    // [MAGYAR] Gomb beolvasása (Pin 39 / GPIO 55)
    int btnState = digitalRead(55);

    // [ENGLISH] Logic: '0' means pressed (connected to GND)
    // [MAGYAR] Logika: a '0' jelenti a lenyomást (GND-re húzva)
    if (btnState == LOW) {
        printf("\r[ BUTTON: PRESSED  ] ");
    } else {
        printf("\r[ BUTTON: RELEASED ] ");
    }

    // [ENGLISH] Print ADC every 500ms without stopping the loop
    // [MAGYAR] ADC kiírása 500ms-enként a ciklus megállítása nélkül
    if (currentMillis - prevMillis >= 500) {
        int adcRaw = analogRead(0);
        float voltage = (adcRaw / 1023.0) * 1.8;
        
        // [ENGLISH] Move cursor to show both values
        // [MAGYAR] Kurzor mozgatása, hogy mindkét érték látszódjon
        printf("| ADC: %4d (~%.2f V) ", adcRaw, voltage);
        prevMillis = currentMillis;
    }

    fflush(stdout);
    delay(50); // [ENGLISH] Small debounce / [MAGYAR] Kis pergésmentesítés
}
