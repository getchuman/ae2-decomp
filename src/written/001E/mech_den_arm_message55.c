#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "matrix_stack.h"

#include "script_stack.h"
s32 func_00192388(s32);
void effect_cont_set_place(s32, s128);
s32 sound_play_at(s32, s128, f32);
s32 func_001D9EA0(s128, s128, s128, f32);
void object_delete(s32);
void body_set_place(s32, s128);
void func_00207E68(s32, f32);
void func_00208198(u8 *, void *);
void *func_002087A8(s32);
void func_002096A8(s32);
void func_002096B0(s32);
s32 effect_make_turned(s128, s128, s128, f32);
void func_00281910(s32, s128, s128, s32, s32);
extern M2C_UNK D_005119B0[];
extern M2C_UNK D_005119C0[];
extern M2C_UNK D_005119D0[];
extern f32 D_00553744[];

s32 mech_den_arm_message55(s32 arg0, void *arg1) {
    s128 effect;
    s128 target;
    s128 offset;
    s128 temp_a4;
    s128 temp_s0;
    s128 position;
    f32 angle;
    s32 handle;
    s32 playSound;

    position = script_arg(0);
    angle = low_float(script_arg(1));
    temp_s0 = script_arg(2);
    temp_a4 = script_arg(3);
    playSound = (s32)(s64)temp_a4;
    func_002096A8(M2C_MEMBER(arg1, s32 *, 8));
    body_set_place(M2C_MEMBER(arg1, s32 *, 8), position);
    func_00207E68(M2C_MEMBER(arg1, s32 *, 8), angle);
    handle = func_00192388(M2C_MEMBER(arg1, s32 *, 0x10));
    effect_cont_set_place(M2C_MEMBER(arg1, s32 *, 0x10), mat_apply(func_002087A8(M2C_MEMBER(arg1, s32 *, 0xC)), vec_unit_w()));
    func_00281910(handle, M2C_MEMBER((void *)D_005119B0, s128 *, 0), temp_s0, 0, 1);
    M2C_MEMBER(arg1, s32 *, 0x38) = (s32) playSound;
    target = M2C_MEMBER(arg1, s128 *, 0x20);
    if (vec_is_nonzero(target)) {
        M2C_MEMBER(arg1, s32 *, 0x30)++;
        if (M2C_MEMBER(arg1, s32 *, 0x30) < 0x78) {
            offset = ({ f32 b_ = (f32) M2C_MEMBER(arg1, s32 *, 0x30) * 0.016666666f; vec_scale(vec_random(), b_); });
            matrix_push();
            matrix_translate(offset);
            func_00208198(M2C_MEMBER(arg1, u8 **, 8), matrix_top());
            matrix_pop();

        } else {
            object_delete(func_001D9EA0(position, target, M2C_MEMBER((void *)D_005119C0, s128 *, 0), D_00553744[0]));
            /* Matching device: load the effect name before constructing the Y axis. */
            effect = M2C_MEMBER((void *)D_005119D0, s128 *, 0);
            effect_make_turned(effect, position, vec_axis_y(), 2.0f);
            return 1;
        }
    } else {
        func_00208198(M2C_MEMBER(arg1, u8 **, 8), NULL);
        M2C_MEMBER(arg1, s32 *, 0x30) = 0;
    }
    if (playSound != 0) {
        if (M2C_MEMBER(arg1, s32 *, 4) == 0) {
            if (!(M2C_MEMBER(arg1, s32 *, 0x34) & 0x7F)) {
                sound_play_at(0x24C1, position, 1.0f);
            }
        } else if ((M2C_MEMBER(arg1, s32 *, 0x34) & 0x7F) == 0x40) {
            sound_play_at(0x24C3, position, 1.0f);
        }
    }
    func_002096B0(M2C_MEMBER(arg1, s32 *, 8));
    M2C_MEMBER(arg1, s32 *, 0x34) = (s32) (M2C_MEMBER(arg1, s32 *, 0x34) + 1);
    return 0;
}
