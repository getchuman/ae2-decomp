#include "common.h"
#include "version.h"
#include "m2c_macros.h"

s32 func_0019FA48(void);
void packet_close(s32, s32);
s32 packet_open_direct(s32);
extern u32 D_0053462C;
extern s32 D_00534630;

void func_00193060(void) {
    s32 temp_s0;
    s64 temp_s1;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_13;
    void *temp_v0_14;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    temp_s1 = (u32) D_0053462C;
    if ((temp_s1 != 0) && (D_00534630 == 0)) {
        temp_s0 = func_0019FA48();
        temp_v0 = packet_open_direct(0x11);
        M2C_FIELD(temp_v0, s64 *, 0x0) = (s64) 0x100000000000800DLL;
        M2C_FIELD(temp_v0, s64 *, 0x8) = 0xE;
        temp_v0 += 0x10;
        M2C_FIELD(temp_v0, u64 *, 0x0) = (u32) (temp_s0 | 0x80000);
        M2C_FIELD(temp_v0, s64 *, 0x8) = 0x4D;
        temp_v0 += 0x10;
        M2C_FIELD(temp_v0, s64 *, 0x0) = (s64) 0x200000002000000LL;
        M2C_FIELD(temp_v0, s64 *, 0x8) = 0x41;
        temp_v0 += 0x10;
        M2C_FIELD(temp_v0, s64 *, 0x0) = (s64) ((s64) SCREEN_TOP << 32) | 0x7000;
        M2C_FIELD(temp_v0, s64 *, 0x8) = 0x19;
        temp_v0 += 0x10;
        M2C_FIELD(temp_v0, s64 *, 0x0) = 0x356;
        M2C_FIELD(temp_v0, s64 *, 0x8) = 0;
        temp_v0 += 0x10;
        M2C_FIELD(temp_v0, s64 *, 0x0) = (s64) 0x264020000LL;
        M2C_FIELD(temp_v0, s64 *, 0x8) = 7;
        temp_v0 += 0x10;
        M2C_FIELD(temp_v0, s64 *, 0x0) = 5;
        M2C_FIELD(temp_v0, s64 *, 0x8) = 9;
        temp_v0 += 0x10;
        M2C_FIELD(temp_v0, s64 *, 0x0) = (s64) (((s64) temp_s1 << 0x20) | 0x64);
        M2C_FIELD(temp_v0, s64 *, 0x8) = 0x43;
        temp_v0 += 0x10;
        M2C_FIELD(temp_v0, s64 *, 0x0) = 0x31001;
        M2C_FIELD(temp_v0, s64 *, 0x8) = 0x48;
        temp_v0 += 0x10;
        M2C_FIELD(temp_v0, s64 *, 0x0) = 0x90008;
        M2C_FIELD(temp_v0, s64 *, 0x8) = 3;
        temp_v0 += 0x10;
        M2C_FIELD(temp_v0, s64 *, 0x0) = (s64) (0x80800000ULL | 0x8080);
        M2C_FIELD(temp_v0, f32 *, 0x4) = 1.0f;
        M2C_FIELD(temp_v0, s64 *, 0x8) = 1;
        temp_v0 += 0x10;
        M2C_FIELD(temp_v0, s64 *, 0x0) = SCREEN_TOP << 16 | 0x7000;
        M2C_FIELD(temp_v0, s64 *, 0x8) = 5;
        temp_v0 += 0x10;
        M2C_FIELD(temp_v0, s64 *, 0x0) = SCREEN_HEIGHT << 20 | 0x92008;
        M2C_FIELD(temp_v0, s64 *, 0x8) = 3;
        temp_v0 += 0x10;
        M2C_FIELD(temp_v0, s64 *, 0x0) = (s32) ((u32) SCREEN_BOTTOM << 16 | 0x9000);
        M2C_FIELD(temp_v0, s64 *, 0x8) = 5;
        packet_close((s32) (temp_v0 + 0x10), 1);
    }
}
