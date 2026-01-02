/* * [ENGLISH]
 * Luckfox Pico Arduino-style Library
 * Integrated GPIO, ADC, and Timing functions.
 *
 * [MAGYAR]
 * Luckfox Pico Arduino-stílusú Könyvtár
 * Integrált GPIO, ADC és időzítő függvények.
 */

#ifndef LUCKFOX_IO_H
#define LUCKFOX_IO_H

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>
#include <sys/time.h>

#define HIGH 1
#define LOW  0

/* * [ENGLISH] Returns milliseconds since start. / [MAGYAR] Visszaadja az ezredmásodperceket. */
long millis() {
    struct timeval tv;
    gettimeofday(&tv, NULL);
    return (tv.tv_sec * 1000) + (tv.tv_usec / 1000);
}

/* * [ENGLISH] Standard delay in ms. / [MAGYAR] Alapértelmezett késleltetés ms-ben. */
void delay(long ms) {
    usleep(ms * 1000);
}

/* * [ENGLISH] Reads digital value from GPIO (using the logic from your working code).
 * [MAGYAR] Digitális érték olvasása GPIO-ról (a már működő kódod logikájával).
 */
int digitalRead(int pin) {
    int fd;
    char value;
    char path[64];
    sprintf(path, "/sys/class/gpio/gpio%d/value", pin);

    fd = open(path, O_RDONLY);
    if (fd < 0) return -1;
    
    read(fd, &value, 1);
    close(fd);

    // [ENGLISH] Return 1 for '1' and 0 for '0'
    // [MAGYAR] 1-et ad vissza '1' esetén, 0-t '0' esetén
    return (value == '1') ? HIGH : LOW;
}

/* * [ENGLISH] Reads raw SARADC value (using the verified IIO path).
 * [MAGYAR] Nyers SARADC érték olvasása (az ellenőrzött IIO útvonalon).
 */
int analogRead(int channel) {
    int fd;
    char buf[16];
    char path[128];
    sprintf(path, "/sys/bus/iio/devices/iio:device0/in_voltage%d_raw", channel);
    
    fd = open(path, O_RDONLY);
    if (fd < 0) return -1;

    if (read(fd, buf, sizeof(buf)) <= 0) {
        close(fd);
        return -1;
    }

    close(fd);
    return atoi(buf);
}

// --- ARDUINO STRUCTURE / SZERKEZET ---
extern void setup();
extern void loop();

int main() {
    setup();
    while(1) {
        loop();
    }
    return 0;
}

#endif
