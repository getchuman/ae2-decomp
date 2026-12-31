#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "boss/boss_bigyel.h"

f32 distance_between(s128, s128);
s128 func_0013C678(s32, s128);
s128 func_00168928(s32);
s32 effect_make_turned(s128, s128, s128, f32);
void func_0013C7B8(s32, s128);
extern s128 D_004F3F70;

typedef struct { u8 h[0xBB0]; s32 left[5]; } List;

s32 func_00168B00(BossBigyel *self) {
    s32 o = self->unk0;
    List *l = (List *) ((s32) self + 0xC);
    s32 best = 0;
    s32 r = 0;
    f32 least = 99999.0f;
    f32 d;
    s32 i;
    s32 *p;
    s128 at;
    for (i = 0; i < 5; i++) {
        d = distance_between(M2C_FIELD(o, s128 *, 0x420), func_0013C678(o, func_00168928(i)));
        if (d < least && ((s32 *) ((s32) self + 0xBBC))[i] > 0) {
            least = d;
            best = i;
        }
    }
    p = (s32 *)((u32)l + (0xBB0 + best * 4));
    *p -= M2C_FIELD(o, s32 *, 0x444);
    effect_make_turned(D_004F3F70, M2C_FIELD(o, s128 *, 0x420), vec_with_x(0, -1.0f), 1.0f);
    at = func_00168928(best);
    if (*p <= 0) {
        self->unkBD8 = best;
        M2C_FIELD((s32) self, s32 *, 0xBDC) = 0;
        r = 1;
        *p = 0;
        func_0013C7B8(o, at);
    } else {
        self->unkBD0 = best;
        self->unkBDC = 0.3999999761581421f;
        self->unkBD4 = 0;
    }
    return r;
}
