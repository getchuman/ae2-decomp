#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void *func_00325ED8(s32, s32, s16, u32, u32, s32, s32);
extern void *D_00535A80;

u32 func_00324EC0(void) {
    s32 value8;
    s32 value7;
    void *value1;
    u32 value6;
    s32 value3;
    s32 value5;
    void *value2;
    s32 value4;
    value8 = M2C_FIELD(D_00535A80, s32 *, 0xC8);
    value7 = value8;
    value6 = (value7);
    value3 = value6;
    value5 = value3;
    value4 = value5;
    value2 = value4;
    if (value2 != 5) {
        return 0;
    }
    value1 = func_00325ED8(0x79, 0, 0xC0, 0x100, 0x40, 8, FRAMES(0x3C));
    return value1;
}
