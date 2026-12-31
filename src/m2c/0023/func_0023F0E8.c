#include "common.h"
#include "m2c_macros.h"
#include "game.h"

s128 sound_play(s32);
s32 func_00223EF0(s32);
void func_00241D68(s32);

void func_0023F0E8(s32 arg0) {
    s32 r;
    s32 last = (D_003B20A0.unkCC != 0) ? 2 : 1;
    s32 old = M2C_FIELD(arg0, s32 *, 0x94);
    func_00241D68(arg0);
    r = func_00223EF0(0);
    switch (r) {
    case -1: M2C_FIELD(arg0, s32 *, 0x94) -= 1; break;
    case 1: M2C_FIELD(arg0, s32 *, 0x94) += 1; break;
    }
    if (M2C_FIELD(arg0, s32 *, 0x94) < 0) M2C_FIELD(arg0, s32 *, 0x94) = 0;
    if (last < M2C_FIELD(arg0, s32 *, 0x94)) M2C_FIELD(arg0, s32 *, 0x94) = last;
    if (M2C_FIELD(arg0, s32 *, 0x94) != old) {
        sound_play(0);
        M2C_FIELD(arg0, s32 *, 0x90) = 0;
    }
}
