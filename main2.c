#include "luckfox_io.h"

/* * [ENGLISH]
 * This test verifies the accuracy of millis() and delay().
 *
 * [MAGYAR]
 * Ez a teszt ellenőrzi a millis() és a delay() pontosságát.
 */

long startTime;
int counter = 0;

void setup() {
    printf("[ENGLISH] Starting Timing Test...\n");
    printf("[MAGYAR] Időzítés teszt indul...\n\n");
    
    // [ENGLISH] Record the starting time
    // [MAGYAR] Rögzítjük a kezdőidőpontot
    startTime = millis();
}

void loop() {
    counter++;
    long currentMillis = millis();
    long elapsed = currentMillis - startTime;

    printf("\r[ COUNTER: %3d ] | Elapsed: %6ld ms", counter, elapsed);
    fflush(stdout);

    // [ENGLISH] Wait for 1000ms (1 second)
    // [MAGYAR] Várunk 1000ms-ot (1 másodpercet)
    delay(1000);

    // [ENGLISH] Stop after 10 seconds for the test
    // [MAGYAR] 10 másodperc után megállítjuk a tesztet
    if (counter >= 10) {
        printf("\n\n[ENGLISH] Test Finished! Total elapsed: %ld ms\n", millis() - startTime);
        printf("[MAGYAR] Teszt vége! Összesen eltelt: %ld ms\n", millis() - startTime);
        exit(0);
    }
}
