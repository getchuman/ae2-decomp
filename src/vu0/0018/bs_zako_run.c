#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/bs_zako.h"
#include "version.h"

s128 bs_place(s32);
void func_0013E768(s32);
s32 func_0013E918(s32);
void func_0013E9D8(s32, s128, s32, s32);
s32 func_0013EA48(s32);
s32 func_0013EBB8(s32);
s32 func_0013ED70(s32);
s128 func_0013EFE0(s32, s128);
f32 distance_flat(s128, s128);
s128 player_place(void);
void func_0017CA68(s32, s32);
void func_001824F8(s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void func_001824F8_inline(s32 a0) { func_001824F8(a0); }
s32 effect_make(s128, s128);

void bs_zako_run(s32 arg0, BsZako *self) {
    s64 temp_s0;
    s32 temp_v1;

    if (func_0013E918((s32) self) != 0) {
        func_0017CA68((s32) self + 0x730, 4);
        return;
    }
    temp_v1 = self->unk734;
    switch (temp_v1) {
    case 0:
        if ((vec_is_nonzero(self->effSnort0) != 0) && (((s32) self->unk8D8 % FRAMES(30)) == 0)) {
            effect_make(self->effSnort0, func_0013EFE0((s32) self, self->markSnort));
        }
        if (func_0013EA48((s32) self) == 0) {
            func_0013E9D8((s32) self, self->animRun, -1, 0);
        }
        if ((func_0013EBB8((s32) self) == 0) && (func_0013ED70((s32) self) == 0)) {
            func_001824F8_inline((s32) self);
            func_0013E768((s32) self);
        }
        temp_s0 = bs_place((s32) self);
        if (distance_flat(temp_s0, player_place()) <= self->attackDist) {
            func_0017CA68((s32) self + 0x730, 3);
            return;
        }
        return;
    case 1:
        func_0017CA68((s32) self + 0x730, 1);
        break;
    }
}
