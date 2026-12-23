#include "common.h"

void func_001A3E38(s32, s32);
void func_001A3F50(s32, s32);
void func_001A3FF0(s32, s32);
s32 func_001A40C8(s32, s32);
s32 func_00392EC4(s32, s32, s32);

void func_001A4128(s32 arg0, s32 arg1) {
    u8 sp[0x80];
    if (func_001A40C8(arg0, arg1) == 0) {
        func_00392EC4((s32) sp, 0, 0x78);
        func_001A3E38((s32) sp, arg1);
        func_001A3F50(arg0, (s32) sp);
        func_001A3FF0(arg0, arg1);
    }
}
