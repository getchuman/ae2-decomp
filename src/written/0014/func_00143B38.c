#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
s128 func_001383B8(s32);
void func_00138408(s32, s128);
s128 func_00138B18(s32, s128);
s32 func_0017E918(s128, s128);

extern s128 D_004EE140;

void func_00143B38(s32 arg0) {
    s32 actor = M2C_FIELD(arg0, s32 *, 0);
    /* Matching device: preserve the EE register allocation for packed vector lanes. */
    register s128 hi __asm__("$17");
    s32 state;
    s128 start, end, delta;
    register s128 pos __asm__("$2");
    s128 pair;
    s128 rotated;
    register f32 height __asm__("$5");
    register s128 xy __asm__("$4");
    register s128 zw __asm__("$3");
    s128 adjusted;

    state = M2C_FIELD(arg0, s32 *, 4);
    if (state != 10 && state != 8) goto out;
    pos = func_001383B8(actor);
    start = vec_with_y(pos, 105.0f);
    pos = func_00138B18(actor, D_004EE140);
    pair = pextlw(105.0f, pos);
    hi = pcpyud(pos, pos);
    end = pcpyld(hi, pair);
    if (!func_0017E918(start, end)) goto out;
    pos = func_001383B8(actor);
    rotated = prot3w(pos);
    height = low_float(rotated);
    xy = pextlw(height, end);
    zw = pcpyud(end, end);
    adjusted = pcpyld(zw, xy);
    delta = vec_sub(pos, adjusted);
    func_00138408(actor, vec_add(pos, delta));
out:
    return;
}
