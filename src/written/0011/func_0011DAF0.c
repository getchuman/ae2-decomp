#include "ground.h"

s128 *func_002C3208(void);
s32 func_00202290(s32, s128);
s128 func_00202818(s32, s128, s128, s128 *, s128 *);
s32 func_001DABD0(s128, s128, s128, s128);
extern s128 D_004E6EB0[];

s32 func_0011DAF0(s128 start, s128 target, s32 mode) {
    s128 pos;
    s32 area;
    s32 actor;
    pos = vec_scale(vec_add(start, func_002C3208()[1]), 0.5f);
    /* Matching device: preserve the midpoint in a saved GPR across the VU0 random draw. */
    __asm__("" : "+r"(pos));
    pos = vec_add(pos, vec_scale(vec_random_xz(), 30.0f));
    if (mode == 1) {
        s128 a, b;
        pos = vec_add(find_ground(pos, 35.0f), pcpyld_0b(pextlw_a0(25.0f)));
        start = vec_with_y(start, low_float(prot3w(pos)));
        area = func_00202290(D_003B20A0.unkA8[2], start);
        if (!area) return 0;
        pos = func_00202818(area, start, pos, &a, &b);
    } else {
        s128 c, d;
        area = func_00202290(D_003B20A0.unkA8[3], start);
        if (!area) return 0;
        pos = func_00202818(area, start, pos, &c, &d);
        pos = vec_add(find_ground(pos, 35.0f), pcpyld_0b(pextlw_a0(15.0f)));
    }
    script_begin();
    script_push(pos);
    script_push(script_int(mode));
    actor = func_001DABD0(0, D_004E6EB0[0], target, vec_axis_z());
    script_end();
    return actor;
}
