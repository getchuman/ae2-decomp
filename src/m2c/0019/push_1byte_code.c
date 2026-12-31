#include "common.h"
#include "m2c_macros.h"

u16 window_exists(s32);
u8 win_memory_checked(s32, s32, s32, s32);
extern M2C_UNK D_004F9830[];
extern M2C_UNK D_004F98C0[];

f32 push_1byte_code(s32 arg0, u8 arg1) {
    s32 value7;
    u16 value6;
    s32 value5;
    void *base_D_004F98C0;
    s32 value4;
    s32 value1;
    void *base_D_004F9830;
    s32 value2;
    s32 value3;

    value2 = (0xB0 + arg0);
    value6 = window_exists(value2);
    if (value6 == 0) {
        return;
    }
    base_D_004F9830 = D_004F9830;
    base_D_004F98C0 = D_004F98C0;
    value5 = ((0xB0 + arg0));
    value1 = win_memory_checked(value5, ((s32) base_D_004F9830), 0x66D, base_D_004F98C0);
    value7 = M2C_FIELD(arg0, s32 *, 0xA4);
    *(s8 *)((value1) + value7) = arg1 & 0xFF;
    value4 = M2C_FIELD(arg0, s32 *, 0xA4);
    value3 = value4;
    M2C_FIELD(arg0, s32 *, 0xA4) = (1 + value3);
}
