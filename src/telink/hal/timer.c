#include "hal/timer.h"
#pragma pack(push, 1)
#include "tl_common.h"
#pragma pack(pop)
#include <stdint.h>

// Accumulate elapsed ticks across hardware timer wraps.
uint32_t hal_millis() {
    static uint32_t last_tick  = 0;
    static uint32_t rest_ticks = 0;
    static uint32_t millis     = 0;

    uint32_t now = clock_time();

    rest_ticks += now - last_tick;
    last_tick   = now;
    millis     += rest_ticks / CLOCK_16M_SYS_TIMER_CLK_1MS;
    rest_ticks %= CLOCK_16M_SYS_TIMER_CLK_1MS;
    return millis;
}
