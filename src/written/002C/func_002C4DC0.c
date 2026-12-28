#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_001B79C0(s32);
void func_002463F8(void);
void func_00246628(s32);
f32 func_0026FDA8(s32, f32);
s32 func_0028EC20(s32);
void func_002C3400(void);
void func_002C3A70(s32);
void func_002C4008(void);

extern M2C_UNK D_004D5A7C[];

s128 func_002C4DC0(s32 arg0) {
    s128 temp_v0;
    s128 temp_v0_2;
    /* Matching device: the second zero vector is built in v1 after the callback. */
    register s128 temp_v1 __asm__("$3");
    s32 status;

    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        temp_v0 = (s128)0;
        return vec_with_word_x(temp_v0, 1);
    }
    status = (*(s32 (**)()) ((void *)D_004D5A7C + (M2C_FIELD(arg0, s32 *, 0x50) << 7)))();
    temp_v1 = (s128)0;
    if (status != 0) {
        return vec_with_word_x(temp_v1, 1);
    }
    func_002C4008();
    func_0028EC20(9);
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    func_002C3A70(1);
    func_002C3400();
    if (M2C_FIELD(arg0, s32 *, 0x50) != 2) {
        func_001B79C0(0x1818);
    }
    temp_v0_2 = (s128) 0;
    M2C_FIELD(arg0, s32 *, 0x5A4) = 0;
    M2C_FIELD(arg0, s128 *, 0x530) = temp_v0_2;
    func_002463F8();
    func_00246628(1);
    func_0026FDA8(-1, 0.0f);
    return 0;
}
