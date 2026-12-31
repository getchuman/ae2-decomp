#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "boss/boss_goriack.h"
s32 effect_make_turned(s128, s128, s128, f32);
s128 boss_place(s32);
void boss_set_place(s32, s128);
s32 func_00173AE0(s32);
void func_00173B78(s32, s128, s32);
s128 func_0017EF88(s128);
s128 sound_play(s32);
void camera_shake(f32, f32, f32, s32);
f32 sinf(f32);
extern s128 D_004F5650[];
extern s128 D_004F5660[];

void func_001718C8(BossGoriack *self) {
    s32 who = self->unk0;
    s32 every;
    s128 at;
    f32 size, wave, r, now;

    if (self->unk14A0 != -1) {
        every = random_below(0xF) + 1;
        if (self->unk14A0 % every == 0) {
            at = func_0017EF88(D_004F5650[0]);
            size = random_unit() * 1.5f + self->unk14A0 * 0.008f;
            effect_make_turned(D_004F5660[0], at, vec_with_z((s128) 0, 1.0f), size);
            camera_shake(1.0f, size * 12.0f, size * 0.5f, 0x1E);
            func_00173B78(func_00173AE0((s32) self), at, -1);
            if (every >= 5) {
                sound_play(0x8A4);
            }
        }
        now = self->unk14A0;
        r = random_unit();
        wave = sinf(now) * (self->unk14A0 * 0.02f + r * 2.9999998f);
        boss_set_place(who, vec_set(wave, low_float(prot3w(boss_place(who))), 0.0f, 0.0f));
        self->unk14A0++;
    }
}
