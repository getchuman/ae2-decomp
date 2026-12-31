#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "globals/D_00554C20.h"
#include "objects/nusumi.h"

void func_00199098(s32, s32, s32);
s32 sound_play(s32);
s32 items_drop(s128, s128, s32, s32);

extern s32 D_003E0670[];
extern s128 D_00512A30;

void func_00206D80(s32 arg0, Nusumi *self, s128 arg2) {
    s32 first;
    s32 second;

    first = int_min(D_003E0670[0], D_00554C20.unk18);
    second = int_min(D_003E0670[0] - first, D_00554C20.unk14);
    if (first != 0) {
        func_00199098(1, -1, -first - second);
        M2C_FIELD((s32) self, s32 *, 0x44) = (s32) (self->unk44 + second);
        items_drop(D_00512A30, arg2, first, 0);
    }
    sound_play(0x2555);
    sound_play(0x2556);
}
