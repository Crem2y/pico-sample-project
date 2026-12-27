#include <stdio.h>
#include <pico/stdlib.h>
#include "main.hpp"
#include "hw_def.h"

int main()
{
    stdio_init_all();

    gpio_init(PIN_BUILTIN_LED);
    gpio_set_dir(PIN_BUILTIN_LED, GPIO_OUT);
    gpio_put(PIN_BUILTIN_LED, 1);

    while (true) {
        printf("Hello world\n");
        gpio_put(PIN_BUILTIN_LED, 0);
        sleep_ms(1000);
        printf(":D\n");
        gpio_put(PIN_BUILTIN_LED, 1);
        sleep_ms(1000);
    }
}
