#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_blue.h"

s128 boss_place(s32);
void func_001399E8(s32, f32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001399E8_inline(s32 a0, f32 a1, f32 a2) { func_001399E8(a0, a1, a2); }
s32 func_00139AB0(s32);
void func_0017CA68(s32, s32);
s32 effect_make(s128, s128);
extern M2C_UNK D_004EDDD0[];
extern M2C_UNK D_004EDDE0[];
extern M2C_UNK D_004EDDF0[];

void boss_blue_hop(s32 arg0, BossBlue *self) {
    s8 *var_v1;
    s128 var_v0;
    s32 temp_s0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD((s32) self, s32 *, 8);
    temp_s0 = self->unk0;
    switch (temp_v1) {
    case 0:
        func_001399E8_inline(temp_s0, 2.0f, 30.0f);
        var_v0 = boss_place(temp_s0);
        var_v1 = (void *)D_004EDDD0;
        effect_make(M2C_FIELD(var_v1, s128 *, 0), var_v0);
        M2C_FIELD((s32) self, s32 *, 8) = (s32) (M2C_FIELD((s32) self, s32 *, 8) + 1);
        return;
    case 1:
        if (func_00139AB0(temp_s0) == 0) {
            effect_make(M2C_FIELD((void *)D_004EDDE0, s128 *, 0), boss_place(temp_s0));
            var_v0 = boss_place(temp_s0);
            var_v1 = (void *)D_004EDDF0;
            effect_make(M2C_FIELD(var_v1, s128 *, 0), var_v0);
            M2C_FIELD((s32) self, s32 *, 8) = (s32) (M2C_FIELD((s32) self, s32 *, 8) + 1);
            return;
        }
        break;
    case 2:
        func_0017CA68((s32) self + 4, 2);
        return;
    }
}
