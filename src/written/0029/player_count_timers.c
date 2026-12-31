#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "player.h"

void func_002A4DA8(s32);

void player_count_timers(Player *self) {
    s32 count;
    s32 kind;
    s32 state;
    f32 value;
    f32 amount;

    count = self->unk380;
    if (count != 0) {
        self->unk380 = count - 1;
    }
    count = self->shake;
    if (count > 0) {
        count--;
        self->speed.v = 0;
        self->shake = count;
        if (count <= 0) {
            self->rate = 1.0f;
        }
    }
    if (self->air != 0) {
        value = self->position.f[1];
        if (self->unk9D0 < value) {
            self->unk9D0 = value;
        }
    }
    count = self->shake_time;
    if (count != 0) {
        self->shake_time = count - 1;
        if (count - 1 <= 0) {
            self->shake_time = 0;
            self->shake_held = 0;
            self->shake_seen = 0;
        }
    }
    if (self->view == 7) {
        kind = self->state;
        if (kind == 0x19) {
            goto update_state;
        }
        if (kind != 0x1A) {
            self->size = self->size * 0.9f + 0.014999998f;
            self->spin = float_clamp(self->spin * 0.95f, 0.043633223f, 6.2831851f);
        }
    }
update_state:
    state = self->motion;
    if (state == 0x7F) {
        value = self->frame;
        amount = value;
        if (!(value < 24.0f)) {
            amount = self->frames - value;
        }
        amount *= -0.06f;
        value = float_clamp(amount, -0.3f, 9.899999f);
        self->unkB40 = value;
    } else if (state == 0x81) {
        self->unkB40 = float_clamp(self->frame * -0.03f, -1.1f, 9.899999f);
    } else if (state != 0x8C && state != 0x91 && state != 0x92 && state != 0x94 &&
               state != 0x8D && state != 0x8E && state != 0x8F && state != 0x90 && state != 0x96) {
        kind = self->state;
        if ((u32)(kind - 0x16) >= 2U && kind != 0xB && kind != 0xC) {
            self->unkB40 *= 0.3f;
        }
    }
    value = self->crouch;
    if (value != 0.0f) {
        f32 damped = value * 0.9f;
        self->crouch = damped;
        if (float_abs(damped) < 0.01f) {
            self->crouch = 0.0f;
        }
    }
    func_002A4DA8((s32) self);
}
