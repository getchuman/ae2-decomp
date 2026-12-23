#include "common.h"
#include "m2c_macros.h"

void func_002AC438(void *arg0, s32 arg1) {
    f32 value9;
    f32 value8;
    u16 value7;
    f32 value6;
    s128 value5;
    u32 value2;
    f32 value3;
    f32 value4;
    u8 value1;
    M2C_FIELD(arg0, s128 *, 0x990) = (s128) (((M2C_FIELD(arg0, s128 *, 0x8E0))));
    if (arg1 == 0) {
        goto block_2;
    } else {
        M2C_FIELD(arg0, f32 *, 0x9D0) = (f32) ((((((((M2C_FIELD(arg0, f32 *, 0x8A4)))))))));
    }
block_2:
    M2C_FIELD(arg0, s8 *, 0x985) = 0;
    M2C_FIELD(arg0, s8 *, 0x9E0) = 0;
    M2C_FIELD(arg0, s8 *, 0x988) = 1;
    M2C_FIELD(arg0, u8 *, 0x9E1) = 0;
    M2C_FIELD(arg0, s8 *, 0x986) = 0;
    M2C_FIELD(arg0, u8 *, 0x868) = 0;
    M2C_FIELD(arg0, s8 *, 0x869) = 0;
    M2C_FIELD(arg0, s8 *, 0xC4D) = 0;
    M2C_FIELD(arg0, u8 *, 0xF9C) = 0;
    return;
}
