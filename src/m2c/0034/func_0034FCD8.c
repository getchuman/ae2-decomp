#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 packet_call(s32);
void packet_close(s32, s32);
s32 packet_open_direct(s32);
extern M2C_UNK D_003DD4C0[];
extern M2C_UNK D_003DD5D0[];
extern M2C_UNK D_003DD630[];
extern M2C_UNK D_003DD660[];
extern s32 D_00534734;

void func_0034FCD8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_13;
    void *temp_v0_14;
    void *temp_v0_15;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    packet_call((s32) (void *)D_003DD660);
    temp_v0 = packet_open_direct(0x11);
    M2C_FIELD(temp_v0, s64 *, 0x0) = (s64) 0x1000000000000006LL;
    M2C_FIELD(temp_v0, s64 *, 0x8) = 0xE;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, u64 *, 0x0) = (u32) ((((u32) arg2 >> 6) << 0x10) | arg1);
    M2C_FIELD(temp_v0, s64 *, 0x8) = 0x4C;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, s64 *, 0x0) = 5;
    M2C_FIELD(temp_v0, s64 *, 0x8) = 8;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, s64 *, 0x0) = 0;
    M2C_FIELD(temp_v0, s64 *, 0x8) = 0x18;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, s64 *, 0x0) = (s64) 0x4000000021LL;
    M2C_FIELD(temp_v0, s64 *, 0x8) = 0x42;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, s64 *, 0x0) = 0x30000;
    M2C_FIELD(temp_v0, s64 *, 0x8) = 0x47;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, s64 *, 0x0) = (s64) (0x264020000LL | SCREEN_HEIGHT * 8);
    M2C_FIELD(temp_v0, s64 *, 0x8) = 6;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, s64 *, 0x0) = (s64) 0x1000000000008007LL;
    M2C_FIELD(temp_v0, s64 *, 0x8) = 0xE;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, s64 *, 0x0) = 0x116;
    M2C_FIELD(temp_v0, s64 *, 0x8) = 0;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, s64 *, 0x0) = (s32) 0x80808080;
    M2C_FIELD(temp_v0, s64 *, 0x8) = 1;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, s64 *, 0x0) = 0x80008;
    M2C_FIELD(temp_v0, s64 *, 0x8) = 3;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, s64 *, 0x0) = 0;
    M2C_FIELD(temp_v0, s64 *, 0x8) = 5;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, s64 *, 0x0) = SCREEN_HEIGHT << 20 | 0x82008;
    M2C_FIELD(temp_v0, s64 *, 0x8) = 3;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, u64 *, 0x0) = (u32) ((arg3 << 0x14) | (arg2 * 0x10));
    M2C_FIELD(temp_v0, s64 *, 0x8) = 5;
    temp_v0 += 0x10;
    M2C_FIELD(temp_v0, s64 *, 0x0) = 0;
    M2C_FIELD(temp_v0, s64 *, 0x8) = 0x3F;
    packet_close((s32) (temp_v0 + 0x10), 1);
    packet_call((s32) (void *)D_003DD4C0);
    packet_call((s32) (void *)D_003DD630);
    packet_call((s32) ((void *)D_003DD5D0 + ((D_00534734 & 1) * 0x30)));
}
