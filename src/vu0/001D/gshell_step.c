#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void func_00192390(s32, s128, s128, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_00192390_inline(s32 a0, s128 a1, s128 a2, f32 a3) { func_00192390(a0, a1, a2, a3); }
s128 sound_play(s32);
s128 body_place(s32);
void body_set_place(s32, s128);
void func_002096A8(s32);
void func_002096B0(s32);
s32 effect_make_turned(s128, s128, s128, f32);
static inline s32 effect_make_turned_inline(s128 a0, s128 a1, s128 a2, f32 a3) { return effect_make_turned(a0, a1, a2, a3); }
extern M2C_UNK D_00510C70[];

s32 gshell_step(s32 arg0, s32 arg1) {
    s128 var_s1;
    s32 temp_v1;
    s32 var_s0;
    void *temp_a0;
    void *temp_v0;
    s128 loc_5;
    var_s0 = arg1;
    temp_v0 = var_s0 + 0x30;
    temp_v1 = M2C_FIELD(temp_v0, s32 *, 0)--;
    if (temp_v1 < 0) {
        var_s1 = body_place(M2C_FIELD(var_s0, s32 *, 0));
        temp_a0 = M2C_FIELD(var_s0, void **, 8);
        M2C_FIELD(temp_a0, M2C_UNK (**)(void *, M2C_UNK, s128), 0x38)(temp_a0, 0x37, (s128) 0);
        loc_5 = M2C_FIELD((void *)D_00510C70, s128 *, 0);
        effect_make_turned_inline(loc_5, var_s1, vec_axis_y(), 2.0f);
        sound_play(0x22A9);
        return 1;
    }
    func_002096A8(M2C_FIELD(var_s0, s32 *, 0));
    var_s1 = vec_add(body_place(M2C_FIELD(var_s0, s32 *, 0)), M2C_FIELD(var_s0, s128 *, 0x10));
    M2C_FIELD(var_s0, s128 *, 0x10) = vec_add(M2C_FIELD(var_s0, s128 *, 0x10), M2C_FIELD(var_s0, s128 *, 0x20));
    body_set_place(M2C_FIELD(var_s0, s32 *, 0), var_s1);
    func_00192390_inline(M2C_FIELD(var_s0, s32 *, 4), var_s1, vec_negate(vec_normalize(M2C_FIELD(var_s0, s128 *, 0x10))), 2.0f);
    func_002096B0(M2C_FIELD(var_s0, s32 *, 0));
    return 0;
}
