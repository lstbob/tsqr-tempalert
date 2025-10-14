#include "gpio.h"
#include <stdlib.h>
#include <time.h>

void main() {
    srand(time(NULL));
        tgpio_cfg cfg = {
        noise_level = 0.5f;
        temperature_c = 25.0f;
        poll_interval_ms = POLL_INERVAL_TIME_MS;
    };

    tgpio_t* handle = gpio_init(&cfg);
    if (handle == NULL) {
        fprintf(stderr, "Failed to initialize GPIO\n");
        return;
    }

    for (int i = 0; i < 100000000; i++) {
        float temperature = tgpio_read(handle);
        printf("Temperature reading %d: %.2f C\n", i + 1, temperature);
    }

    gpio_deinit(handle);
}
