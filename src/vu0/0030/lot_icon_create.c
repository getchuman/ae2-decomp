#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "game.h"

extern s128 D_005239B0[];
extern s128 D_005239C0[];
extern s32 D_004D8150[];
extern s32 D_004D80F0[];
s128 object_position(s32);
s128 func_0032EDB8(s32);
s128 func_0032EDD0(s32);
s32 func_003270F8(s32, s32);
s32 motion_find(s128);
s32 motion_length(s32);

s128 lot_icon_create(s32 arg0, s32 arg1, s128 unused) {
    ScriptStack *script;
    s128 name;

    M2C_FIELD(arg1, s128 *, 0x20) = object_position(arg0);
    M2C_FIELD(arg1, s128 *, 0x30) = vec_unit_w();
    script = D_003B2140[0];
    M2C_FIELD(arg1, f32 *, 0x70) = 0.0f;
    M2C_FIELD(arg1, s128 *, 0) = script_arg_of(script, 0);
    name = script_arg_of(script, 1);
    M2C_FIELD(arg1, s128 *, 0x10) = name;
    M2C_FIELD(arg1, s32 *, 0x44) = low_word(script_arg_of(script, 2));
    M2C_FIELD(arg1, s32 *, 0x40) = low_word(script_arg_of(script, 3));
    {
        s128 v = script_arg_of(script, 4);

        M2C_FIELD(arg1, s32 *, 0x7C) = 0;
        M2C_FIELD(arg1, s32 *, 0x80) = low_word(v);
    }
    M2C_FIELD(arg1, f32 *, 0x74) = (f32) (motion_length(motion_find(name)) - 1);
    M2C_FIELD(arg1, s32 *, 0x78) = 0;
    M2C_FIELD(arg1, s128 *, 0x50) = vec_unit_w();
    M2C_FIELD(arg1, s128 *, 0x60) = vec_set(1.0f, 1.0f, 1.0f, 1.0f);
    M2C_FIELD(arg1, s32 *, 0x48) = func_003270F8((s32) &D_004D8150, 3);
    M2C_FIELD(arg1, s32 *, 0x4C) = func_003270F8((s32) &D_004D80F0, 6);
    if (M2C_FIELD(arg1, s32 *, 0x44) == 10) {
        s32 other = M2C_FIELD(arg1, s32 *, 0x80);

        if (M2C_FIELD(other, s32 *, 0xA68) == 0) {
            M2C_FIELD(arg1, s128 *, 0) = D_005239B0[0];
            M2C_FIELD(arg1, s128 *, 0x10) = D_005239C0[0];
        } else {
            M2C_FIELD(arg1, s128 *, 0) = func_0032EDB8(M2C_FIELD(other, s32 *, 0xA68) + 1);
            M2C_FIELD(arg1, s128 *, 0x10) = func_0032EDD0(M2C_FIELD(M2C_FIELD(arg1, s32 *, 0x80), s32 *, 0xA68) + 1);
        }
    }
    return 0;
}
