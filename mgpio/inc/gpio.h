#define GPIO_H
#define POLL_INTERVAL_TIME_MS 1000

typedef struct tgpio_s tgpio_t;

typedef struct {
    float noise_level;
    float temperature_c;
    float poll_interval_ms; 
} tgpio_cfg;

tgpio_t* gpio_init(tgpio_cfg_t* cfg);
void gpio_deinit(tgpio_cfg_t* cfg);
float tgpio_read(tgpo_t* handle);
