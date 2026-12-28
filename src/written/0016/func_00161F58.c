#include "script_stack.h"
#include "m2c_macros.h"

s32 func_001DA910(s32, s32);
s32 func_001A3868(s32, s32, s32);
void func_00136ED8(s32, s32, s128, s128);
void func_001384F8(s32, s128);
void func_00138AE8(s32, f32);
void func_00139798(s32);
void func_00139450(s32, s32, s32);
void func_00138DD8(s32, s128);
void func_0017CA68(s32, s32);
void func_0013B2E8(s32, s32, s128, f32, f32, f32);

extern s32 D_0053479C;
extern s128 D_004F2D80;
extern s128 D_004F2D90;
extern s128 D_004F2DA0;
extern s128 D_004F2DB0;
extern s128 D_004F2DC0;
extern s128 D_004F2DD0;
extern s128 D_004F2DE0;
extern s128 D_004F2DF0;
extern s128 D_004F2E00;
extern s128 D_004F2E10;
extern s128 D_004F2E20;
extern s128 D_004F2E30;
extern s128 D_004F2E40;
extern s128 D_004F2E50;
extern s128 D_004F2E60;
extern s128 D_004F2E70;
extern char D_004F2E80[]; /* "boss_rex" */
extern s128 D_004F2E90;
extern s128 D_004F2EA0;

s128 func_00161F58(s32 arg, s128 unused) {
    s32 state = func_001DA910(arg, 0x220);
    /* Preserve the resource argument in a2 during the vector copies. */
    register s32 resource __asm__("$6");
    ScriptStack *s = D_003B2140[0];

    M2C_FIELD(state, f32 *, 0x10) = low_float(script_arg_of(s, 0));
    M2C_FIELD(state, f32 *, 0x14) = low_float(script_arg_of(s, 1));
    M2C_FIELD(state, s32 *, 0x18) = low_word(script_arg_of(s, 2));
    M2C_FIELD(state, s32 *, 0x1C) = low_word(script_arg_of(s, 3));
    M2C_FIELD(state, s32 *, 0x20) = low_word(script_arg_of(s, 4));
    M2C_FIELD(state, s32 *, 0x24) = 300;
    M2C_FIELD(state, s32 *, 0x28) = 10;
    M2C_FIELD(state, s32 *, 0x2C) = 30;
    M2C_FIELD(state, s128 *, 0x30) = D_004F2D80;
    M2C_FIELD(state, s128 *, 0x40) = D_004F2D90;
    M2C_FIELD(state, s128 *, 0x50) = D_004F2DA0;
    M2C_FIELD(state, s128 *, 0x60) = D_004F2DB0;
    M2C_FIELD(state, s128 *, 0x70) = D_004F2DC0;
    M2C_FIELD(state, s128 *, 0x80) = D_004F2DD0;
    M2C_FIELD(state, s128 *, 0x90) = D_004F2DE0;
    resource = D_0053479C;
    M2C_FIELD(state, s128 *, 0xA0) = D_004F2DF0;
    M2C_FIELD(state, s128 *, 0xB0) = D_004F2E00;
    M2C_FIELD(state, s128 *, 0xC0) = D_004F2E10;
    M2C_FIELD(state, s128 *, 0xE0) = D_004F2E20;
    M2C_FIELD(state, s128 *, 0xF0) = D_004F2E30;
    M2C_FIELD(state, s128 *, 0x100) = D_004F2E40;
    M2C_FIELD(state, s128 *, 0x110) = D_004F2E50;
    M2C_FIELD(state, s128 *, 0x120) = D_004F2E60;
    M2C_FIELD(state, s128 *, 0x130) = D_004F2E70;

    M2C_FIELD(state, s32 *, 0) = func_001A3868(0x21D0, (s32)D_004F2E80, resource);
    func_00136ED8(M2C_FIELD(state, s32 *, 0), arg, D_004F2E90, M2C_FIELD(state, s128 *, 0x30));
    func_001384F8(M2C_FIELD(state, s32 *, 0), vec_set(1.5f, 1.5f, 1.5f, 0.0f));
    func_00138AE8(M2C_FIELD(state, s32 *, 0), 40.0f);
    func_00139798(M2C_FIELD(state, s32 *, 0));
    func_00139450(M2C_FIELD(state, s32 *, 0), 0, 0);
    func_00138DD8(M2C_FIELD(state, s32 *, 0), D_004F2EA0);
    func_0017CA68(state + 4, 0);

    M2C_FIELD(state, s32 *, 0x144) = 0;
    M2C_FIELD(state, s32 *, 0x184) = M2C_FIELD(state, s32 *, 0x1C);
    M2C_FIELD(state, s128 *, 0x190) = 0;
    M2C_FIELD(state, s32 *, 0x148) = 0;
    M2C_FIELD(state, s32 *, 0x1A0) = 0;
    M2C_FIELD(state, s32 *, 0x140) = 0;
    M2C_FIELD(state, s32 *, 0x210) = 0;
    M2C_FIELD(state, s32 *, 0x214) = 0;
    func_0013B2E8(M2C_FIELD(state, s32 *, 0), 3, vec_with_y(0, 30.0f), -0x1.921fb0p-1f, 100.0f, 40.0f);
    return 0;
}
