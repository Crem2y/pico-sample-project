#include <stdio.h>
#include <pico/stdlib.h>
#include "pico/binary_info.h"
#include "main.hpp"
#include "hw_def.h"

bi_decl(bi_1pin_with_name(PIN_LOG_TX, "Log TX"));
bi_decl(bi_1pin_with_name(PIN_LOG_RX, "Log RX"));
bi_decl(bi_1pin_with_name(PIN_SDIO_CLK, "SDIO CLK"));
bi_decl(bi_1pin_with_name(PIN_SDIO_CMD, "SDIO CMD"));
bi_decl(bi_1pin_with_name(PIN_SDIO_D0, "SDIO D0"));
bi_decl(bi_1pin_with_name(PIN_SDIO_D1, "SDIO D1"));
bi_decl(bi_1pin_with_name(PIN_SDIO_D2, "SDIO D2"));
bi_decl(bi_1pin_with_name(PIN_SDIO_D3, "SDIO D3"));
bi_decl(bi_1pin_with_name(PIN_PSRAM_CS, "PSRAM Chip Select"));
bi_decl(bi_1pin_with_name(PIN_SD_DET, "SD Detect"));
bi_decl(bi_1pin_with_name(PIN_BUILTIN_LED, "Built-in LED"));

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
