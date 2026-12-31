#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "game.h"

extern s128 D_00523A00;
extern s128 D_00523A10;
extern s128 D_00523A20;
extern s128 D_00523A30;
extern s128 D_00523A40;
extern s128 D_00523A50;
extern s128 D_00523A60;
extern s128 D_00523A70;
s128 dvt_send_read_value(s128, s128, s128);
void func_0032EE28(s32, s32);

s128 prize_icon_create(s32 arg0, s32 arg1, s128 unused) {
    ScriptStack *script;
    s128 a, b;
    f32 c;

    a = dvt_send_read_value(D_00523A00, D_00523A10, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    b = dvt_send_read_value(D_00523A20, D_00523A30, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    c = low_float(dvt_send_read_value(D_00523A40, D_00523A50, vec_set(0.5f, 0.5f, 0.0f, 0.0f)));
    script = D_003B2140[0];
    M2C_FIELD(arg1, s128 *, 0x50) = b;
    M2C_FIELD(arg1, s128 *, 0x40) = a;
    M2C_FIELD(arg1, s128 *, 0x30) = a;
    M2C_FIELD(arg1, s128 *, 0) = script_arg_of(script, 0);
    M2C_FIELD(arg1, s128 *, 0x10) = script_arg_of(script, 1);
    M2C_FIELD(arg1, f32 *, 0x70) = c;
    M2C_FIELD(arg1, f32 *, 0x74) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg1, f32 *, 0x60) = 0.03f;
    M2C_FIELD(arg1, s32 *, 0x64) = low_word(script_arg_of(script, 2));
    M2C_FIELD(arg1, s32 *, 0x8C) = low_word(script_arg_of(script, 3));
    M2C_FIELD(arg1, s32 *, 0x24) = -1;
    M2C_FIELD(arg1, s32 *, 0x80) = 0;
    M2C_FIELD(arg1, s32 *, 0x88) = 0;
    M2C_FIELD(arg1, s32 *, 0x84) = 0;
    if (M2C_FIELD(arg1, s32 *, 0x64) == 10) {
        M2C_FIELD(arg1, s128 *, 0x40) = dvt_send_read_value(D_00523A60, D_00523A70, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
        if (M2C_FIELD(arg1, s32 *, 0x64) == 10) {
            func_0032EE28(M2C_FIELD(arg1, s32 *, 0x8C) + 0xEB0, 1);
        }
    }
    return 0;
}
