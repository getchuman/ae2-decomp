#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_blue.h"
s32 func_001429B0(s32);
s128 func_00142B98(s32);

s32 func_001440A8(BossBlue *actor, s32 step, s32 dir) {
    s32 forward = dir;
    s32 reduced;
    s32 index;
    s32 even;
    s32 wrapped;

    index = func_001429B0((s32) actor);
    {
        s32 plus = index + step;
        index = index - step;

        /* Matching device. The direction test retains an XOR with zero, as in func_00138F50. */
        __asm__("xori %0,%0,0" : "+r"(forward));
        index = !forward ? index : plus;
    }
    actor->unk3C0 = index;
    if (index < 0) {
        actor->unk3C0 = (s32) (8 + index);
    }
    wrapped = actor->unk3C0;
    reduced = wrapped - 8;
    if (wrapped >= 8) {
        actor->unk3C0 = reduced;
        wrapped = reduced;
    }
    even = wrapped & (~1);
    actor->unk3C0 = even;
    actor->unk3B0.v = func_00142B98(even);
    return actor->unk3C0;
}
