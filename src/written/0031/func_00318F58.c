#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "game.h"
#include "version.h"
s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
s32 effect_follow(s32, s32, s32, s32, s128);
s32 func_003189C0(s32);
s32 func_0031EE88(void);

extern s128 D_00524570[], D_00524580[], D_00524590[], D_005245A0[], D_005245B0[], D_005245C0[];
extern void *D_00535A80;

#define FIELD(type, offset) M2C_FIELD(self, type *, offset)
#define EVERY(frames) ((u32) D_003B20A0.frame % (frames) == 0)

/* A point above the object; the names are guesses. */
#define raise_point(height) (FIELD(VecUnion, 0x440).v = vec_with_y(at, low_float(prot3w(at)) + (height)))

void func_00318F58(s32 self) {
    s128 at = FIELD(s128, 0x1A0);

    if (D_003B20A0.pause != 0 || func_0031EE88() != 0 || M2C_MEMBER(D_00535A80, s32 *, 0xC0) != 0) {
        return;
    }
    if ((FIELD(s32, 0xB4) & 0x10000) && FIELD(f32, 0x1E0) != 0.0f && EVERY(FRAMES(20U))) {
        if (random_below(10) != 0) {
            effect_make(D_00524570[0], at);
        }
        effect_make_turned(D_00524580[0], at, 0, 0.6f);
    }
    if (FIELD(s32, 0xFC) != 0) {
        raise_point(8.9999991f);
        if (EVERY(FRAMES(20U))) {
            effect_follow(effect_make(D_00524590[0], 0), self + 0x440, 0, 0, 0);
        }
    } else if (FIELD(s32, 0xB4) & 0x8000) {
        raise_point(4.9999996f);
        if (EVERY(FRAMES(20U))) {
            effect_follow(effect_make(D_005245A0[0], 0), self + 0x440, 0, 0, 0);
        }
    } else {
        raise_point(8.9999991f);
        FIELD(f32, 0x450) = 0.6f;
        if (EVERY(FRAMES(40U))) {
            s32 kind = func_003189C0(self);

            if (kind != 0) {
                if (kind == 1) {
                    effect_follow(effect_make(D_005245B0[0], 0), self + 0x440, 0, self + 0x450, 0);
                } else {
                    effect_follow(effect_make(D_005245C0[0], 0), self + 0x440, 0, self + 0x450, 0);
                }
            }
        }
    }
}
