#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "boss/boss_bigyel.h"

s128 name_table_value(s32, s128);
void func_0013B5B8(s32, s128);
void func_0013B5D0(s32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_0013B5D0_inline(s32 a0, f32 a1) { func_0013B5D0(a0, a1); }
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
extern M2C_UNK D_004F4060[];

void func_00169760(BossBigyel *self) {
    s32 temp_s0;

    temp_s0 = self->unk0;
    func_0013B5B8(temp_s0, vec_add(name_table_value(temp_s0, M2C_FIELD((void *)D_004F4060, s128 *, 0)), self->camSuikomiPos));
    func_0013B5E8(temp_s0, self->camSuikomiRad);
    func_0013B5F0(temp_s0, self->camSuikomiHi);
    func_0013B5D0_inline(temp_s0, 0.0f);
    self->unkBE0 = 0;
}
