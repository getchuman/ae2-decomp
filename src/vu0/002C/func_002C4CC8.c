#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s128 func_001B79C0(s32);
void func_00246628(s32);
void func_002707B0(s32, s32);
s32 func_00270BE0(s32, s32);
s32 func_002711C0(void);
s32 func_002711F0(void);
s32 func_0028EC20(s32);
s32 func_002C3258(s32);
void func_002C3450(void);
void func_002C3F00(s32);
extern M2C_UNK D_004D5A78[];
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_002C4CC8(s32 arg0) {
    s32 temp_s1;

    temp_s1 = func_002C3258(0);
    M2C_FIELD(arg0, s32 *, 0x5C) = low_word(script_arg(0));
    if (func_002711C0() != 0) {
        func_002707B0(0, temp_s1);
    }
    if (func_002711F0() != 0) {
        func_00270BE0(0, temp_s1);
    }
    func_0028EC20(3);
    func_002C3450();
    func_00246628(0);
    M2C_FIELD(arg0, s32 *, 0x5DC) = -1;
    M2C_FIELD(arg0, s32 *, 0x5E0) = -1;
    M2C_FIELD(arg0, s32 *, 0x5A4) = 0;
    M2C_FIELD(arg0, Vector *, 0x530).q = 0;
    (*(s32 (**)()) ((void *)D_004D5A78 + (M2C_FIELD(arg0, s32 *, 0x50) << 7)))(arg0);
    func_002C3F00(0);
    func_001B79C0(0x27);
    func_001B79C0(0x71);
    func_001B79C0(0x1802);
}
