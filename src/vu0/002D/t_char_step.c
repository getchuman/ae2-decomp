#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_002D9900(s32, s32);
void func_002D9BB8(s32, s32);
void func_002DA3B8(s32, s32);
void t_char_switch_path(s32, s32);
void stage_object_step(s32, s32, s32);
void func_0033B3C8(s32, s32);
void func_0033B558(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033BC40(s32, s32);
s32 motion_find(s128);

s128 t_char_step(s32 arg0, s32 arg1, s128 arg2) {
    s128 v;

    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 4) {
        stage_object_step(arg0, arg1, arg1 + 0x1B0);
    } else {
        stage_object_step(arg0, arg1, 0);
    }
    func_0033B558(arg0, arg1);
    func_0033B3C8(arg0, arg1);
    func_0033BC40(arg0, arg1);
    v = func_002D9900(arg0, arg1);
    if (vec_is_nonzero(v)) {
        M2C_FIELD(arg1, s32 *, 0x7D8) = motion_find(v);
    }
    func_002D9BB8(arg0, arg1);
    if (func_0033BA90(arg0, arg1) & 0x1E) {
        return 0;
    }
    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 0x80) {
        t_char_switch_path(arg0, arg1);
        func_002DA3B8(arg0, arg1);
    }
    M2C_FIELD(arg1, f32 *, 0x7B0) = 1.0f;
    return 0;
}
