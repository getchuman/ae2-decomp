#include "common.h"
f32 fabsf(f32);
#include "menu_input.h"

/* D_00536718 names the first pad's latch. Each pad uses a word here
 * and a 0x90-byte stride in the controller table. */
#define PAD_LATCH(i) (*(s32 *)((s32)&D_00536718 + (i) * 4))

/* Matching devices: pin the scaled index and repeat the pad lookup at each
 * probe. Empty barriers preserve the stride calculation, separate flag reads,
 * and lifetime of the button word across the final two mask tests. */
f32 func_00334220(s32 player, s32 arg0) {
    f32 angle;
    s32 index = player;
    register f32 direction __asm__("$f23");

    direction = 0.0f;
    if (arg0 == 1) return direction;
    {
        s32 timesEight;
        register s32 offset __asm__("$2");
        register MenuInput *initial __asm__("$3");
        timesEight = index << 3;
        offset = timesEight + index;
        __asm__("" : "+r"(offset), "+r"(index));
        {
            register s32 address __asm__("$4") = (s32)&D_003E01C0;
            register s32 bytes __asm__("$2") = offset << 4;
            __asm__("" : "+r"(address));
            initial = (MenuInput *)(bytes + address);
        }
        __asm__("" : "+r"(initial));
        if (initial->f30 == direction) {
            register MenuInput *probe __asm__("$2") = initial;
            register s32 flags __asm__("$2");
            __asm__("" : "+r"(probe));
            flags = probe->mask.word;
            if (!(flags & 0xF0)) {
                if (!(flags & 0xF00)) PAD_LATCH(index) = 0;
            }
        }
        offset = timesEight + index;
        __asm__("" : "+r"(offset), "+r"(index));
        {
            register s32 address __asm__("$5") = (s32)&D_003E01C0;
            register s32 bytes __asm__("$4");
            __asm__("" : "+r"(address), "+r"(offset));
            bytes = offset << 4;
            initial = (MenuInput *)(bytes + address);
        }
        __asm__("" : "+r"(initial));
        if (!initial->f35) {
            register MenuInput *probe __asm__("$2") = initial;
            register s32 flags __asm__("$2");
            __asm__("" : "+r"(probe));
            flags = probe->mask.word;
            if (!(flags & 0xF0)) {
                if (!(flags & 0xF00)) goto done;
            }
        }
        {
            register s32 latch __asm__("$3") = PAD_LATCH(index);
            if (latch != 0) return direction;
            offset = timesEight + index;
            __asm__("" : "+r"(offset), "+r"(index));
            {
                register s32 address __asm__("$5") = (s32)&D_003E01C0;
                register s32 bytes __asm__("$4");
                __asm__("" : "+r"(address), "+r"(offset));
                bytes = offset << 4;
                initial = (MenuInput *)(bytes + address);
            }
            __asm__("" : "+r"(initial));
            if (initial->f35 != 0) {
                register MenuInput *data __asm__("$4") = initial;
                __asm__("" : "+r"(data) : "f"(0.0f));
                angle = menu_stick_angle(data->stick);
                if (((5.4977866f < angle) && (angle <= 6.2831851f)) ||
                    ((angle > 0.0f) && (angle <= 0.78539813f))) {
                    direction = -1.0f;
                } else if (2.3561943f < angle && angle <= 3.9269906f) {
                    direction = 1.0f;
                }
            }
            {
                s32 buttons;
                MenuInput *last;
                offset = timesEight + index;
                {
                    s32 addr = (s32)&D_003E01C0;
                    last = (MenuInput *)((offset << 4) + addr);
                }
                buttons = last->buttons;
                __asm__("" : "+r"(buttons) :: "$2");
                if (buttons & 0xF0) {
                    direction = -1.0f;
                    if (!(buttons & 0x10)) {
                        direction = 1.0f;
                        if (!(buttons & 0x40)) {
                            direction = 0.0f;
                        }
                    }
                } else if (buttons & 0xF00) {
                    direction = -1.0f;
                    if (!(buttons & 0x500)) {
                        direction = 1.0f;
                        if (!(buttons & 0xA00)) {
                            direction = 0.0f;
                        }
                    }
                }
                __asm__("" :: "r"(buttons));
            }
            if (direction != 0.0f) {
                func_001B79C0(0x16);
            }
        }
    }
done:
    return direction;
}
