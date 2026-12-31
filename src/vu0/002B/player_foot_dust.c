#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "player.h"

void func_001C6A58(s128, s32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001C6A58_inline(s128 a0, s32 a1, f32 a2) { func_001C6A58(a0, a1, a2); }
s32 player_ground_kind(s32);
static inline s32 player_ground_kind_inline(s32 a0) { return player_ground_kind(a0); }

void player_foot_dust(Player *self, f32 fparg0, f32 fparg1, f32 fparg2) {
    s32 value1;
    f32 temp_f20;
    f32 var_f0;
    s32 temp_s2;

    temp_s2 = player_ground_kind_inline((s32) self);
    value1 = self->air;
    if (value1 == 0) {
        var_f0 = 1.3999999f;
        temp_f20 = self->position.f[1] + var_f0;
    } else {
        temp_f20 = self->position.f[1] + 20.0f;
    }
    if ((fparg0 > random_unit()) && (self->unk6C0.f[1] < temp_f20)) {
        func_001C6A58_inline(self->unk6C0.v, temp_s2, 1.0f);
    }
    if (!(random_unit() < fparg1)) {
        return;
    }
    if (!(self->unk6B0.f[1] < temp_f20)) {
        return;
    }
    func_001C6A58_inline(self->unk6B0.v, temp_s2, 1.0f);
}
