#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"

s128 func_0013E678(s32);
void func_0013E710(s32, s128);
s32 func_001B79C0(s32);
s32 func_002812C0(s128, s128, s128, f32);
f32 func_00367970(f32);
f32 func_00367A48(f32);

extern M2C_UNK D_004F5430[];

void func_0016FEC8(s32 arg) {
    /* Matching devices: retain the actor and globals registers, and place
     * the computed X lane in v1 before the vector gets packed. */
    register s32 state __asm__("$17") = arg;
    register Globals *g __asm__("$16");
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
        __asm__("" : : "r"(part));
        if ((M2C_FIELD(state, s32 *, 0x1478) == 0) && (M2C_FIELD(state, s32 *, 0x1494) != 0)) {
            rate = random_unit();
            frame = (f32)D_003B20A0.unk44;
            angle = frame * (rate * 0.5f);
            xScale = random_unit();
            first = func_00367A48(angle) * (xScale + 0.6f);
            {
                /* Expand random_unit to keep the seed store based on s0. */
                f32 r;
                __asm__ volatile("lqc2 $vf13,80(%0)" : : "r"(&D_003B20A0));
                __asm__ volatile("vrinit R,$vf13x\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvrnext.x $vf1,R\n\tvsubw.x $vf1,$vf1,$vf0w\n\tqmfc2 %0,$vf1" : "=r"(r));
                g = &D_003B20A0;
                __asm__ volatile("vrget.x $vf13,R\n\tsqc2 $vf13,%0" : "=m"(((RandomState *) g)->seed));
                yScale = r;
            }
            second = func_00367970(angle);
            yScale += 0.6f;

            second *= yScale;
            __asm__("" : "+f"(second));
            x = first;
            one = 1.0f;
            /* Release s0 for reuse after packing. */
            __asm__ volatile("" : "=r"(g) : "r"(x), "f"(one));
            func_0013E710(part, vec_set(x, second, 0.0f, one));
            g = &D_003B20A0;

            tick = g->unk44;
            if (((u32) tick % 60U) == 0) {
                func_002812C0(M2C_FIELD((void *)D_004F5430, s128 *, 0), func_0013E678(part), vec_with_z((s128) 0, one), one);
            }
            if ((g->unk44 % 30U) == 0) {
                func_001B79C0(M2C_FIELD(state, s32 *, 0x598));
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
        register s32 actor __asm__("$4");
        __asm__("" : : "r"(part));
        initial = M2C_FIELD(state, s32 *, 0x64);
        /* Match the full-width MMI clear after the actor address is available. */
        __asm__("por %0,$0,$0" : "=r"(zero) : "r"(part));
        actor = part;
        M2C_FIELD(state, s32 *, 0x1474) = initial;
        func_0013E710(actor, zero);
    }
}
