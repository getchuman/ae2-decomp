#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void *func_001DB958(s128);
s32 func_00200150(s128);
s32 func_002001F0(s32, s32);
void func_00200270(s32);
s32 func_00200330(s32, f32);
void func_00200470(s32, f32);
s128 func_00200518(s32);
void func_003382C8(s32, s32);
void func_00338300(s32, s32, s32);
void func_00338640(s32, s32, s32);
void func_00338730(s32, s32, s32);
void func_00338768(s32, s32, s32);
void func_003387A0(s32, s32, s32);
void func_003387D8(s32, s32, s32);
s128 func_00338810(s32, s32, s32);
void func_00338978(s32, s32, s32, s32);
void func_00338AC0(s32, s32, s32);
void func_00338C00(s32, s32, s32);
void func_00338C90(s32, s32, s32);
void func_00338CF0(s32, s32, s32, s32, s32);
void func_00338D78(s32, s32);
s32 func_00345888(s128);
void func_00345C60(s32, s32);
s32 func_0035DEF8(s128);

extern f32 D_00533CF0;
extern f32 D_00533CF4;


/* Matching device: register pins keep the final flags test in the branch delay
 * slot. The empty constraint preserves the copy of script argument 12. */
s128 func_0033FE08(s32 arg0, s32 arg1) {
    f32 temp_f2;
    f32 temp_f0;
    f32 temp_f1;
    f32 step;
    f32 duration;
    s128 temp_s0;
    register s128 primaryName __asm__("$16");
    s128 modelName;
    s32 temp_a0;
    register s32 options __asm__("$5");
    s128 secondaryName;
    s32 flags;
    register s32 active __asm__("$2");
    s32 complete;
    s32 temp_v0_2;
    s32 temp_v0_3;
    register s32 hasPrimary __asm__("$3");

    func_00338300(arg0, arg1, 0);
    func_00338730(arg0, arg1, 4);
    func_00338768(arg0, arg1, 5);
    M2C_FIELD(arg1, s32 *, 0x2C0) = low_word(script_arg(19));
    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0xE) {
        M2C_FIELD(arg1, s128 *, 0x470) = (s128) M2C_FIELD(arg1, s128 *, 0);
        M2C_FIELD(arg1, s128 *, 0x480) = (s128) M2C_FIELD(arg1, s128 *, 0x10);
    }
    temp_s0 = script_arg(0);
    if (vec_is_nonzero(temp_s0) != 0) {
        M2C_FIELD(arg1, s32 *, 0x25C) = func_0035DEF8(temp_s0);
        temp_a0 = func_00345888(temp_s0);
        M2C_FIELD(arg1, s32 *, 0x260) = temp_a0;
        if (M2C_FIELD(arg1, s32 *, 0x2B8) < 0) {
            func_00345C60(temp_a0, 2);
        }
    }
    func_00338640(arg0, arg1, 1);
    func_003387A0(arg0, arg1, 7);
    func_003387D8(arg0, arg1, 8);
    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 7) {
        M2C_FIELD(arg1, s32 *, 0x2B8) = (s32) (M2C_FIELD(arg1, s32 *, 0x2B8) | 0x10000000);
    }
    modelName = func_00338810(arg0, arg1, 2);
    func_00338978(arg0, arg1, 2, 6);
    func_00338AC0(arg0, arg1, 3);
    func_00338D78(arg0, arg1);

    temp_f1 = low_float(script_arg(9));
    temp_f2 = low_float(script_arg(10));
    M2C_FIELD(arg1, s128 *, 0x3F0) = (s128) 0;
    temp_f0 = low_float(script_arg(11)) * 10.0f;
    primaryName = script_arg(12);
    hasPrimary = vec_is_nonzero(primaryName);
    M2C_FIELD(arg1, f32 *, 0x3C8) = temp_f2;
    M2C_FIELD(arg1, f32 *, 0x3C4) = (f32) (temp_f1 * 10.0f);
    M2C_FIELD(arg1, f32 *, 0x3CC) = temp_f0;
    if (hasPrimary != 0) {
        __asm__("" : "+r"(primaryName));
        M2C_FIELD(arg1, void **, 0xC0) = func_001DB958(primaryName);
    }
    flags = M2C_FIELD(arg1, s32 *, 0x2BC) & 8;
    secondaryName = script_arg(13);
    M2C_FIELD(arg1, void **, 0x3C0) = 0;
    if (flags) {
        M2C_FIELD(arg1, void **, 0x3C0) = func_001DB958(secondaryName);
    }
    duration = 0.0f;
    func_00338C00(arg0, arg1, 0xE);
    func_00338C90(arg0, arg1, 0xF);
    func_00338CF0(arg0, arg1, 0x10, 0x11, 0x12);
    M2C_FIELD(arg1, s32 *, 0x2B8) = (s32) (M2C_FIELD(arg1, s32 *, 0x2B8) | 0x02000001);
    M2C_FIELD(arg1, s32 *, 0x4A8) = 0;
    M2C_FIELD(arg1, s32 *, 0x4B4) = -1;
    M2C_FIELD(arg1, s32 *, 0x4A4) = -1;
    M2C_FIELD(arg1, s32 *, 0x4A0) = 0;
    M2C_FIELD(arg1, s32 *, 0x4B0) = 0;
    step = D_00533CF0;
    M2C_FIELD(arg1, s32 *, 0x4AC) = 0;
    func_003382C8(arg0, arg1);
    temp_v0_2 = func_002001F0(func_00200150(modelName), 2);
    func_00200470(temp_v0_2, 0.0f);
    do {
        complete = func_00200330(temp_v0_2, step);
        duration += step;
    } while (complete == 0);
    M2C_FIELD(arg1, f32 *, 0x3E8) = (f32) ((duration * D_00533CF4) / duration);
    M2C_FIELD(arg1, f32 *, 0x3D0) = duration;
    func_00200270(temp_v0_2);
    options = M2C_FIELD(arg1, s32 *, 0x2BC);
    if (!(options & 0xE)) goto test;
    {
        M2C_FIELD(arg1, s128 *, 0) = (s128) M2C_FIELD(arg1, s128 *, 0x470);
        M2C_FIELD(arg1, s128 *, 0x10) = (s128) M2C_FIELD(arg1, s128 *, 0x480);
        M2C_FIELD(arg1, s128 *, 0x490) = (s128) M2C_FIELD(arg1, s128 *, 0x80);
    }
test:
    active = options & 8;
    if (active) {
        temp_v0_3 = func_002001F0(func_00200150(modelName), 1);
        func_00200470(temp_v0_3, 0.0f);
        M2C_FIELD(arg1, s128 *, 0x4E0) = func_00200518(temp_v0_3);
        func_00200470(temp_v0_3, M2C_FIELD(arg1, f32 *, 0xD4));
        M2C_FIELD(arg1, s128 *, 0x4F0) = func_00200518(temp_v0_3);
        func_00200270(temp_v0_3);
    }
    return 0;
}
