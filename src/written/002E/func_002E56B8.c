#include "common.h"
#include "m2c_macros.h"

void func_002E53B0(s32, s32, f32);
void func_002E8F10(s32, s32);
void func_002EA278(s32, s32);
void func_002EA358(s32);
void func_002EA360(s32, s32);
void func_002EA3B0(s32);
f32 func_0031B928(s32, s32);
f32 func_0031B9D8(s32, s32);
s32 func_0031EE88(void);

extern s32 D_00535A28;
extern void *D_00535A80;

s32 func_002E56B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_v0;
    void *temp_s4;

    temp_s4 = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x44) * 0x12C0) + D_00535A28), void **, 0x31384);
    if (M2C_FIELD(D_00535A80, s32 *, 0xC0) != 0 || func_0031EE88() != 0) {
        /* Matching device: keep arg1 live on the early exit for register allocation. */
        __asm__ volatile("" : : "r"(arg1));
        func_002EA278(arg0, arg3);
        return 0;
    }
    switch (M2C_FIELD(arg3, s32 *, 0x34)) {
    case 0:
        func_002EA358(arg1);
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) (M2C_FIELD(arg0, s32 *, 0x34) | 0x10000);
        M2C_FIELD(arg3, s32 *, 0x44) = 1;
        M2C_FIELD(arg3, s32 *, 0x34) = 1;
        /* fall through */
    case 1:
        func_002EA360(arg0, arg1);
        func_002EA3B0(arg1);
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x34) | 0x10000;
        M2C_FIELD(arg0, s32 *, 0x34) = temp_v0;
        if (temp_v0 & 0x4000) {
            M2C_FIELD(arg3, s32 *, 0x34) = 2;
            goto done;
        }
        temp_f20 = func_0031B928(-2, M2C_FIELD(arg0, s32 *, 0x44));
        temp_f21 = func_0031B9D8(-2, M2C_FIELD(arg0, s32 *, 0x44));
        if (M2C_FIELD(temp_s4, s32 *, 0x220) == 0 && M2C_FIELD(temp_s4, s32 *, 0x284) == 0 && M2C_FIELD(temp_s4, s32 *, 0x288) == 0) {
            if (M2C_FIELD(arg0, s32 *, 0x34) & 3) {
                M2C_FIELD(arg3, s32 *, 0x34) = 2;
                goto done;
            }
            if (func_0031B928(-1, M2C_FIELD(arg0, s32 *, 0x44)) < 2.9999998f) goto clear_flag;
        } else if (temp_f20 < 2.9999998f) goto clear_flag;
        func_002E53B0(arg0, arg1, temp_f21);
        break;
    clear_flag:
        M2C_FIELD(arg3, s32 *, 0x44) = 0;
        func_002E8F10(arg0, arg1);
        break;
    case 2:
        M2C_FIELD(arg0, s32 *, 0x34) &= 0xFFFEFFFF;
        func_002EA278(arg0, arg3);
        break;
    }
done:
    return 0;
}
