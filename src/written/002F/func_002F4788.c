#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_002F4788(s32 arg0, s32 arg1, s32 arg2) {
    s128 result;
    s128 red;
    s128 gray;
    s128 yellow;

    s32 value;
    void *record;
    yellow = vec_set(255.0f, 255.0f, 0.0f, 128.0f);
    gray = vec_set(64.0f, 64.0f, 64.0f, 128.0f);
    red = vec_set(255.0f, 64.0f, 64.0f, 128.0f);
    /* Matching device: keep red in a1 and gray in a3 for the shared return paths. */
    __asm__ volatile("" : : "r"(red));
    record = (void *)(arg0 + 0x990);
    if (arg2 != 0) {
        record = (void *)(arg0 + 0xAC0);
        if (M2C_FIELD(record, s32 *, 0xE4) < 0) return yellow;
    }
    result = yellow;
    switch (arg1) {
    case 0: value = M2C_FIELD(record, s32 *, 0xEC); break;
    case 1: value = M2C_FIELD(record, s32 *, 0xF0); break;
    case 2: value = M2C_FIELD(record, s32 *, 0xF4); break;
    case 3: value = M2C_FIELD(record, s32 *, 0xF8); break;
    case 4: value = M2C_FIELD(record, s32 *, 0xFC); break;
    case 5: value = M2C_FIELD(record, s32 *, 0x10C); break;
    case 6: value = M2C_FIELD(record, s32 *, 0x100); break;
    case 7: value = M2C_FIELD(record, s32 *, 0x104); break;
    default: goto finish;
    }
    if (value < 6) return gray;
    if (value < 8) return yellow;
    return red;
finish:
    return result;
}
