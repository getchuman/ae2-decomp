#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"
s128 boss_place(s32);
s128 boss_direction(s32) __attribute__((pure));
void func_00160B98(s32, s128 *, s128 *);
s128 direction_between_flat(s128, s128);
f32 angle_between_flat(s128, s128) __attribute__((pure));
s128 player_place(void);
s128 func_001C9B90(s128, s128, s128);

/* matching device: inlining the call preserves the argument register order. */
static inline void func_00160B98_inline(s32 a0, s128 *a1, s128 *a2) {
    func_00160B98(a0, a1, a2);
}

s128 func_00160E60(BossRed *self) {
    s128 result = 0;
    s128 at;
    s128 difference;
    s32 i = 0;
    s128 points[2];
    s32 actor = self->unk0;

    do {
        func_00160B98_inline(i, points, points + 1);
        at = func_001C9B90(points[0], points[1], boss_place(actor));
        difference = direction_between_flat(boss_place(actor), at);
        if (15.0f > fabsf(angle_between_flat(boss_direction(actor), difference))) {
            result = func_001C9B90(points[0], points[1], player_place());
            break;
        }
        i++;
    } while (i < 4);
    self->unk840 = i;
    return result;
}
