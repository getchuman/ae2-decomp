#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "game.h"

s128 bs_place(s32);
void func_0013E710(s32, s128);
s32 sound_play(s32);
s32 effect_make_turned(s128, s128, s128, f32);
f32 cosf(f32);
f32 sinf(f32);

extern M2C_UNK D_004F5430[];

void func_0016FEC8(s32 arg) {
    /* Matching devices: retain the actor and globals registers, and place
     * the computed X lane in v1 before the vector gets packed. */
    register s32 state __asm__("$17") = arg;
    register GameState *g __asm__("$16");
    f32 frame;
    register f32 x __asm__("$3");
    register f32 one __asm__("$f20");
    f32 second;
    f32 rate;
    f32 xScale;
    register f32 yScale __asm__("$f20");
    f32 angle;
    f32 first;
    s128 zero;
    s32 tick;
    register s32 part __asm__("$18");
    s32 remaining;

    part = state + 0xD40;
    if (M2C_FIELD(state, s32 *, 0x1470) != 0) {
        if ((M2C_FIELD(state, s32 *, 0x1478) == 0) && (M2C_FIELD(state, s32 *, 0x1494) != 0)) {
            rate = random_unit();
            frame = (f32)D_003B20A0.frame;
            angle = frame * (rate * 0.5f);
            xScale = random_unit();
            first = sinf(angle) * (xScale + 0.6f);
            {
                /* Expand random_unit to keep the seed store based on s0. */
                f32 r;
                __asm__ volatile("lqc2 $vf13,80(%0)" : : "r"(&D_003B20A0));
                __asm__ volatile("vrinit R,$vf13x\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvsubw.x $vf1,$vf1,$vf0w\n\tqmfc2 %0,$vf1" : "=r"(r));
                g = &D_003B20A0;
                __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) g)->seed));
                yScale = r;
            }
            second = cosf(angle);
            yScale += 0.6f;

            second *= yScale;
            __asm__("" : "+f"(second));
            x = first;
            one = 1.0f;
            /* Release s0 for reuse after packing. */
            __asm__ volatile("" : "=r"(g) : "r"(x), "f"(one));
            func_0013E710(part, vec_set(x, second, 0.0f, one));
            g = &D_003B20A0;

            tick = g->frame;
            if (((u32) tick % FRAMES(60)) == 0) {
                effect_make_turned(M2C_FIELD((void *)D_004F5430, s128 *, 0), bs_place(part), vec_with_z((s128) 0, one), one);
            }
            if ((g->frame % FRAMES(30)) == 0) {
                sound_play(M2C_FIELD(state, s32 *, 0x598));
            }
        }
        remaining = M2C_FIELD(state, s32 *, 0x1474) - 1;
        M2C_FIELD(state, s32 *, 0x1474) = remaining;
        if (remaining <= 0) {
            if ((M2C_FIELD(state, s32 *, 0x1494) != 0) && (M2C_FIELD(state, s32 *, 0x1478) == 0)) {
                M2C_FIELD(state, s32 *, 0x147C) = 1;
            }
        }
    } else {
        s32 initial;
        s32 actor;
        __asm__("" : : "r"(part));
        initial = M2C_FIELD(state, s32 *, 0x64);
        /* Match the full-width MMI clear after the actor address is available. */
        __asm__("por %0,$0,$0" : "=r"(zero) : "r"(part));
        actor = part;
        M2C_FIELD(state, s32 *, 0x1474) = initial;
        func_0013E710(actor, zero);
    }
}
