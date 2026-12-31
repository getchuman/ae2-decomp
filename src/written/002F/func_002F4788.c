#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

/* Red for much, yellow for some, gray for little. */
#define RETURN_COLOR(field)          \
    {                                \
        s32 value = field;           \
                                     \
        if (value < 6) return gray;  \
        if (value < 8) return yellow;\
        return red;                  \
    }

s128 func_002F4788(s32 arg0, s32 arg1, s32 arg2) {
    s128 yellow = vec_set(255.0f, 255.0f, 0.0f, 128.0f);
    s128 gray = vec_set(64.0f, 64.0f, 64.0f, 128.0f);
    s128 red = vec_set(255.0f, 64.0f, 64.0f, 128.0f);
    s32 record = arg0 + 0x990;

    if (arg2 != 0) {
        record = arg0 + 0xAC0;
        if (M2C_FIELD(record, s32 *, 0xE4) < 0) return yellow;
    }
    switch (arg1) {
    case 0: RETURN_COLOR(M2C_FIELD(record, s32 *, 0xEC))
    case 1: RETURN_COLOR(M2C_FIELD(record, s32 *, 0xF0))
    case 2: RETURN_COLOR(M2C_FIELD(record, s32 *, 0xF4))
    case 3: RETURN_COLOR(M2C_FIELD(record, s32 *, 0xF8))
    case 4: RETURN_COLOR(M2C_FIELD(record, s32 *, 0xFC))
    case 5: RETURN_COLOR(M2C_FIELD(record, s32 *, 0x10C))
    case 6: RETURN_COLOR(M2C_FIELD(record, s32 *, 0x100))
    case 7: RETURN_COLOR(M2C_FIELD(record, s32 *, 0x104))
    }
    return yellow;
}
