#include "ground.h"
#include "game.h"
#include "vec_random_xz.h"

s128 *player_first(void);
s32 region_find(s32, s128);
s128 func_00202818(s32, s128, s128, s128 *, s128 *);
s32 func_001DABD0(s128, s128, s128, s128);
extern s128 D_004E6EB0[];

/* matching device: vec_scale in five statements instead of three. The compiler counts statements when it gives out registers, and
   here it needs a higher count; what the original has instead is not known. */
static inline s128 vec_scale_steps(s128 a, f32 b) {
    s128 r;

    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(a));
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(b));
    __asm__ volatile("vnop");
    __asm__ volatile("vmuli.xyzw $vf1,$vf1,I");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}

s32 monkey_wizard_spell_make(s128 start, s128 target, s32 mode) {
    s128 t0;
    s128 pos;
    s32 area;
    s32 actor;
    pos = vec_scale(vec_add(start, player_first()[1]), 0.5f);

    t0 = vec_scale_steps(vec_random_xz(), 30.0f);
    pos = vec_add(pos, t0);
    if (mode == 1) {
        s128 a, b;
        pos = vec_add(find_ground(pos, 35.0f), pcpyld_0b(pextlw_a0(25.0f)));
        start = vec_with_y(start, low_float(prot3w(pos)));
        area = region_find((s32) D_003B20A0.regions[2], start);
        if (!area) return 0;
        pos = func_00202818(area, start, pos, &a, &b);
    } else {
        s128 c, d;
        area = region_find((s32) D_003B20A0.regions[3], start);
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
