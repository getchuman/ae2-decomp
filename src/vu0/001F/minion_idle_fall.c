#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

s32 map_hit_line();
s32 func_001E7218() __attribute__((pure));
M2C_UNK func_001E7228();
s32 minion_model() __attribute__((pure));
void *minion_states() __attribute__((pure));
s32 minion_state_step() __attribute__((pure));
M2C_UNK minion_set_flags();
void *minion_state_work() __attribute__((pure));
s32 minion_next_step();
s32 minion_enter_state();
M2C_UNK func_001E77C0();
s128 body_place() __attribute__((pure));
M2C_UNK body_set_place();
M2C_UNK func_00208668();
extern f32 D_0053457C;
extern f32 D_00534580;
extern f32 D_00534584;

s32 minion_idle_fall(s32 arg0) {
    s128 sp10;
    M2C_UNK sp20;
    s128 temp_a0;
    s128 temp_s2;
    s128 temp_s4;
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_s0;
    temp_s0 = minion_state_work(arg0, 4);
    if (minion_state_step(arg0) == 0) {
        minion_set_flags(arg0, 0x100);
        M2C_FIELD(temp_s0, s128 *, 0) = (s128) 0;
        return minion_next_step(arg0);
    }
    temp_v0 = minion_model(arg0);
    temp_s4 = body_place(temp_v0);
    temp_a0 = temp_s4;
    temp_s2 = vec_add(temp_a0, M2C_FIELD(temp_s0, s128 *, 0));
    M2C_FIELD(temp_s0, s128 *, 0) = vec_sub(M2C_FIELD(temp_s0, s128 *, 0), pcpyld_0b(pextlw_a0(PER_FRAME(D_0053457C))));
    temp_v0_2 = map_hit_line(temp_a0, temp_s2, &sp10, &sp20, 7, 0);
    if (temp_v0_2 != 0) {
        if (temp_v0_2 == 1) {
            sp10 = temp_s4;
        }
        body_set_place(temp_v0, sp10);
        M2C_FIELD(temp_s0, s128 *, 0) = vec_scale(M2C_FIELD(temp_s0, s128 *, 0), -D_00534580);
        if (func_001E7218(arg0) == 0) {
            func_001E7228(arg0);
        }
        if (vec_x(vec_length(M2C_FIELD(temp_s0, s128 *, 0))) < D_00534584) {
            return minion_enter_state(arg0, M2C_FIELD(minion_states(arg0), s32 *, 4));
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return 0;
    }
    body_set_place(temp_v0, temp_s2);
    func_00208668(temp_v0);
    if (func_001E7218(arg0) == 0) {
        func_001E77C0(arg0);
    }
    return 0;
}
