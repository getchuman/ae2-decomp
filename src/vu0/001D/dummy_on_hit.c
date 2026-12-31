#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
static inline s128 vec_direction(s128 v, f32 length) {
    s128 r;

    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(v));
    __asm__ volatile("vmul.xyz $vf13,$vf1,$vf1\n\tvaddy.x $vf13,$vf13,$vf13y\n\tvaddz.x $vf13,$vf13,$vf13z\n\tvrsqrt Q,$vf0w,$vf13x\n\tvaddx.w $vf1,$vf1,$vf0x\n\tvwaitq\n\tvmulq.xyz $vf1,$vf1,Q");
    __asm__ volatile("ctc2 %0,$vi21" : : "r"(length));
    __asm__ volatile("vnop");
    __asm__ volatile("vmuli.xyzw $vf1,$vf1,I");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}

s32 player_attack_number(void);

s32 dummy_on_hit(s32 arg0, s32 arg1) {
    s32 kind = low_word(script_arg(2));
    s128 dir = script_arg(5);
    s32 id;
    s128 a, b;

    if (kind == 9) {
        return 0;
    }
    if (kind == 1 || kind == 0xB) {
        id = player_attack_number();
        if (M2C_FIELD(arg1, s32 *, 0x78) == id) {
            return 0;
        }
        M2C_FIELD(arg1, s32 *, 0x78) = id;
    }
    if (M2C_FIELD(arg1, s32 *, 0x70) == 0) {
        a = vec_direction(vec_random(), 0.05f);
        b = vec_direction(dir, 0.24999999f);
        M2C_FIELD(arg1, s128 *, 0x50) = vec_normalize(vec_add(vec_axis_y(), dir));
        M2C_FIELD(arg1, s128 *, 0x60) = vec_add(a, b);
    }
    return 3;
}
