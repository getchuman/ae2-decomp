#include "common.h"

u32 *func_003A54C8(u32 value)
{
    u32 *at = (u32 *) 0x80000000;

    while (*at != value) {
        at++;
    }
    return at;
}
