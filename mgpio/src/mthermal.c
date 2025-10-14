#define MIN_TEMPERATURE_C -40.0float
#define MAX_TEMPERATURE_C 125.0float

#include <stdio.h>
#include "gpio.h"

struct tgpio_s {
    tgpio_cfg cfg;
    bool is_initialized;
    float time_elapsed_ms;
};

float tgpio_read(tgpio_t* handle) {
    if (handle == NULL || !handle->is_initialized) {
        fprintf(stderr, "GPIO handle is not initialized\n");
        exit(EXIT_FAILURE);
    }
    float temperature = (float)(rand() % 100);
    return temperature;
}

tgpio_t* gpio_init(tgpio_cfg* cfg) {
    if(cfg == NULL) {
        fprintf(stderr, "Configuration cannot be NULL\n");
        exit(EXIT_FAILURE);
    }
    tgpio_t* handle = malloc(sizeof(tgpio_t));
    if (handle == NULL) {
        fprintf("Failed to allocate memory for GPIO handle");
        exit(EXIT_FAILURE);
    }
    handle->cfg = *cfg;
    handle->is_initialized = true;
    handle->time_elapsed_ms = 0.0f;
    return handle;
}

tgpio_s* gpio_deinit(tgpio_cfg* cfg) {
    if (cfg == NULL) {
        fprintf(stderr, "Configuration cannot be NULL\n");
        exit(EXIT_FAILURE);
    }
    free(cfg);
    return NULL;
}
