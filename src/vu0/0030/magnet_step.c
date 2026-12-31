#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
s32 effect_follow(s32, s32, s32, s32, s128);
s32 func_0030C790(s32, s32, f32);
void func_0030D670(s32, s32);
void func_0030DF30(s32, s32);
void func_0030E9D0(s32, s32);
void func_0030EE98(s32, s32);
void func_00338F00(s32, s32);
void stage_object_step(s32, s32, s32);
void func_0033B3C8(s32, s32);
void func_0033B558(s32, s32);
s32 func_0033BA90(s32, s32);
void func_0033BC40(s32, s32);
void func_0033BF30(s32, s32);
void arr_start_motion(s32, s32, f32, s32);
extern M2C_UNK D_00523C90[];

s128 magnet_step(s32 arg0, void *arg1, s128 unused) {
    f32 temp_f20;
    s128 temp_v0;
    s32 temp_a0;
    s32 temp_ret;
    void *var_a2;
    void *var_a2x;

    if (M2C_FIELD(arg1, f32 *, 0x4C4) == 0.0f) {
        goto block_15;
    }
    temp_a0 = M2C_FIELD(arg1, s32 *, 0x4D4);
    switch (temp_a0) {
    case 1:
        temp_ret = effect_make(M2C_FIELD(arg1, s128 *, 0x4F0), (s128) 0);
        M2C_FIELD(arg1, s128 *, 0x520) = (s128) 0;
        M2C_FIELD(arg1, s32 *, 0x500) = temp_ret;
        effect_follow(temp_ret, (s32) (arg1 + 0x520), 0, 0, (s128) 0);
        arr_start_motion(M2C_FIELD(arg1, s32 *, 0x4D8), 0, 0.0f, 3);
        M2C_FIELD(arg1, s32 *, 0x4D4) = (s32) (M2C_FIELD(arg1, s32 *, 0x4D4) + 1);
    case 2:
        temp_f20 = 1.0f - ((f32) M2C_FIELD(arg1, s32 *, 0x4CC) / (f32) M2C_FIELD(arg1, s32 *, 0x4D0));
        if (temp_f20 > 0.5f) {
            M2C_FIELD(arg1, s32 *, 0x4D4) = 3;
            arr_start_motion(M2C_FIELD(arg1, s32 *, 0x4D8), 1, 1.0f, 3);
        }
        if (func_0030C790(arg0, (s32) arg1, temp_f20) != 0) {
            M2C_FIELD(arg1, s32 *, 0x4D4) = 3;
        }
        goto block_15;
    case 3:
        if (func_0030C790(arg0, (s32) arg1, 1.0f - ((f32) M2C_FIELD(arg1, s32 *, 0x4CC) / (f32) M2C_FIELD(arg1, s32 *, 0x4D0))) != 0) {
            temp_v0 = (s128) 0;
            M2C_FIELD(arg1, s32 *, 0x4D4) = 4;
            return temp_v0;
        }
        goto block_15;
    case 4:
        M2C_FIELD(arg1, s32 *, 0x4D4) = (s32) (temp_a0 + 1);
        stage_object_step(arg0, (s32) arg1, (s32) arg1 + 0x1B0);
        return 0;
    case 5:
        func_00338F00(arg0, (s32) arg1);
        func_0030EE98(arg0, (s32) arg1);
        effect_make_turned(M2C_FIELD((void *)D_00523C90, s128 *, 0), M2C_FIELD(arg1, s128 *, 0), (s128) 0, 3.0f);
        stage_object_step(arg0, (s32) arg1, (s32) arg1 + 0x1B0);
        return 0;
    default:
    block_15:
        if (M2C_FIELD(arg1, s32 *, 0x2E4) != 0) {
            if (M2C_FIELD(arg1, s32 *, 0x4D4) == 0) {
                if (M2C_FIELD(arg1, f32 *, 0x4C8) < vec_x(vec_distance(M2C_FIELD(arg1, s128 *, 0), M2C_FIELD(arg1, s128 *, 0x20)))) {
                    M2C_FIELD(arg1, s32 *, 0x4D4) = 1;
                }
            }
            M2C_FIELD(arg1, s32 *, 0x2CC) = (s32) (M2C_FIELD(arg1, s32 *, 0x2CC) | 1);
            stage_object_step(arg0, (s32) arg1, (s32) arg1 + 0x1B0);
            func_0033B558(arg0, (s32) arg1);
            func_0033B3C8(arg0, (s32) arg1);
            func_0033BC40(arg0, (s32) arg1);
            func_0030D670(arg0, (s32) arg1);
            func_0030E9D0(arg0, (s32) arg1);
            func_0033BF30(arg0, (s32) arg1);
            func_0033BA90(arg0, (s32) arg1);
        } else {
            stage_object_step(arg0, (s32) arg1, (s32) arg1 + 0x1B0);
            func_0033B558(arg0, (s32) arg1);
            func_0033B3C8(arg0, (s32) arg1);
            func_0033BC40(arg0, (s32) arg1);
            func_0030DF30(arg0, (s32) arg1);
            func_0030E9D0(arg0, (s32) arg1);
            func_0033BF30(arg0, (s32) arg1);
            if (func_0033BA90(arg0, (s32) arg1) & 0x1E) {
                return 0;
            }
        }
        return 0;
    }
}
