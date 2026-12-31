#include "common.h"
#include "mmi.h"
#include "m2c_macros.h"
#include "boss/boss_spector.h"
#include "version.h"

s128 boss_place(s32);
void boss_set_place(s32, s128);
f32 sinf(f32);

void func_001785C8(BossSpector *self, f32 fparg0, f32 fparg1, f32 fparg2) {
    f32 value2;
    s32 value1;
    f32 temp_f20;
    f32 temp_f21;
    f32 temp_f23;
    s128 temp_s0;
    s32 temp_s2;

    value1 = self->unk0;
    temp_s2 = value1;
    temp_f23 = -fparg1 * 0.5f;
    temp_f21 = (f32) self->unk540 / (20.0f / PER_FRAME(fparg2));
    temp_f20 = ((fparg1 * 0.5f) - temp_f23) * 0.5f;
    temp_s0 = boss_place(temp_s2);
    value2 = sinf(temp_f21);
    boss_set_place(temp_s2, pcpyld(pcpyud(temp_s0, temp_s0), pextlw(fparg0 + ((value2 * temp_f20) + temp_f20 + temp_f23), temp_s0)));
    self->unk540 = (s32) (self->unk540 + 1);
}
