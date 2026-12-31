#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

extern s128 D_00511D50[];
s32 minion_enter_state(s32, s32);
s32 minion_attack_tank2_end(s32);
s32 minion_attack_post(s32);
f32 func_001E7510(s32) __attribute__((pure));
f32 func_001E9510(s32);
s128 func_001E9010(s32, s128);
s128 body_place(s32) __attribute__((pure));
s32 effect_cont_new(s128, s128, s128, f32, s128);
s32 func_00192458(s32, s128, f32);
s32 minion_config(s32);
s32 minion_model(s32) __attribute__((pure));
s32 func_001E7330(s32) __attribute__((pure));
s32 minion_state_step(s32);
s32 minion_state_work(s32, s32) __attribute__((pure));
s32 minion_next_step(s32);
s32 body_set_motion(s32, s128);
s32 func_002087A8(s32);
s32 player_first(void);
void effect_cont_free(s32, s32);
void func_00192390(s32, s128, s128, f32);
void sound_source_free(s32);
void func_00192518(s32, s128);
void func_001E72E0(s32);
void minion_set_flags(s32, s32);
void func_001E7518(s32, f32);
void minion_set_state_end(s32, s32);
void minion_attack_tank2_hit(s32, s32);

s32 minion_attack_tank2(s32 arg0) {
    s32 work = minion_state_work(arg0, 0xC);
    s32 info = minion_config(arg0);
    s32 state = minion_state_step(arg0);

    if (state == 0) {
        s32 body = func_001E7330(arg0);
        s32 who = minion_model(arg0);
        s128 at = mat_apply(func_002087A8(M2C_FIELD(body, s32 *, 8)), vec_unit_w());
        s128 dir = mat_apply(func_002087A8(M2C_FIELD(body, s32 *, 8)), vec_axis_z());

        M2C_FIELD(work, s32 *, 0) = effect_cont_new(D_00511D50[0], at, dir, 1.0f, (s128) 0);
        M2C_FIELD(work, s32 *, 4) = func_00192458(0x23F7, at, 1.5f);
        M2C_FIELD(work, s32 *, 8) = body_set_motion(who, M2C_FIELD(info, s128 *, 0x180));
        M2C_FIELD(work, s32 *, 8) *= M2C_FIELD(info, s32 *, 0x160);
        func_001E7518(arg0, 0.0f);
        minion_set_flags(arg0, 0x100);
        minion_set_state_end(arg0, (s32) minion_attack_tank2_end);
        return minion_next_step(arg0);
    }
    if (state == 1) {
        f32 t = func_001E7510(arg0) + PER_FRAME(0.003f);

        if (t > PER_FRAME(M2C_FIELD(info, f32 *, 0x168))) {
            func_001E7518(arg0, PER_FRAME(M2C_FIELD(info, f32 *, 0x168)));
            return minion_next_step(arg0);
        }
        func_001E7518(arg0, t);
    } else if (state == 2) {
        s32 who = minion_model(arg0);
        s32 other;
        s128 way;

        if (M2C_FIELD(work, s32 *, 8) == 0) {
            effect_cont_free(M2C_FIELD(work, s32 *, 0), 0);
            sound_source_free(M2C_FIELD(work, s32 *, 4));
            M2C_FIELD(work, s32 *, 0) = 0;
            M2C_FIELD(work, s32 *, 4) = 0;
            return minion_next_step(arg0);
        }
        other = player_first();
        way = vec_sub(M2C_FIELD(other, s128 *, 0x10), body_place(who));
        if (vec_x(vec_length(way)) > 25.0f) {
            func_001E9010(arg0, vec_with_length(way, PER_FRAME(M2C_FIELD(info, f32 *, 0x16C))));
        }
        minion_attack_tank2_hit(arg0, work);
        M2C_FIELD(work, s32 *, 8)--;
    } else {
        f32 t = func_001E7510(arg0) - PER_FRAME(0.003f);

        if (!(t > 0.0f)) {
            func_001E7518(arg0, 0.0f);
            return minion_enter_state(arg0, (s32) minion_attack_post);
        }
        func_001E7518(arg0, t);
    }
    func_001E9510(arg0);
    if (M2C_FIELD(work, s32 *, 0) != 0) {
        s32 body = func_001E7330(arg0);
        s128 at = mat_apply(func_002087A8(M2C_FIELD(body, s32 *, 8)), vec_unit_w());
        s128 dir = mat_apply(func_002087A8(M2C_FIELD(body, s32 *, 8)), vec_axis_z());

        func_00192390(M2C_FIELD(work, s32 *, 0), at, dir, 1.0f);
        func_00192518(M2C_FIELD(work, s32 *, 4), at);
    }
    func_001E72E0(arg0);
    return 0;
}
