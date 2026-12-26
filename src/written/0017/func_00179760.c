#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
s128 func_001383B8(s32);
void func_00138408(s32, s128);
s128 func_00138B18(s32, s128);
s32 func_0017E918(s128, s128);

extern s128 D_004F69A0;

void func_00179760(s32 arg0) {
    s32 actor = M2C_FIELD(arg0, s32 *, 0);
    s32 state;
    s128 start, end, pos, delta;
    if (M2C_FIELD(arg0, s32 *, 0x4F0) != 1) goto out;
    state = M2C_FIELD(arg0, s32 *, 4);
    if ((u32)(state - 6) >= 2) goto out;
    pos = func_001383B8(actor);
    start = vec_with_y(pos, 1.0f);
    pos = func_00138B18(actor, D_004F69A0);
    end = vec_with_y(pos, 1.0f);
    if (!func_0017E918(start, end)) goto out;
    delta = vec_sub(start, end);
    delta = vec_with_y(delta, 0.0f);
    pos = func_001383B8(actor);
    func_00138408(actor, vec_add(pos, delta));
out:
    return;
}
