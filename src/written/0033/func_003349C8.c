#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 fabsf(f32);
f32 func_001A2D50(f32);

extern M2C_UNK D_003E01C0[];

/* Snap the analog stick to a cardinal direction.
 * Matching device: pin the slot address and its copy, and keep the base
 * live on the inactive path to retain the retail address calculation. */
s128 func_003349C8(s32 index) {
    f32 negY;
    f32 x;
    f32 adjust;
    f32 threeQuartersPi;
    f32 fiveQuartersPi;
    f32 angle;
    s128 stick;
    register s32 slot __asm__("$3");

    register s32 offset __asm__("$4") = index * 0x90;
    s32 base = (s32)D_003E01C0;
    slot = offset + base;
    __asm__("" : "+r"(slot));
    if (M2C_FIELD(slot, s8 *, 0x35) != 0) {
        register s32 data __asm__("$4") = slot;
        __asm__("" : "+r"(data) : "f"(0.0f));
        stick = M2C_FIELD(data, s128 *, 0x10);
        negY = -low_float(prot3w(stick));
        x = low_float(stick);
        if (negY == 0.0f) {
            angle = 1.5707963f;
            if (x < 0.0f) {
                angle = -1.5707963f;
            }
        } else {
            angle = func_001A2D50(x / negY);
            if (negY < 0.0f) {
                if (x < 0.0f) {
                    adjust = -3.1415926f;
                    angle += adjust;
                } else {
                    adjust = 3.1415926f;
                    angle += adjust;
                }
            }
        }
        if (angle < 0.0f) {
            angle = 6.2831851f - fabsf(angle);
        }
        if (0.78539813f < angle) {
            threeQuartersPi = 2.3561943f;
            if (angle <= threeQuartersPi) {
                return vec_set(1.0f, 0.0f, 0.0f, 1.0f);
            }
            goto checkLeft;
        }
        threeQuartersPi = 2.3561943f;
    checkLeft:
        if (threeQuartersPi < angle) {
            fiveQuartersPi = 3.9269906f;
            if (angle <= fiveQuartersPi) {
                return vec_set(0.0f, 1.0f, 0.0f, 1.0f);
            }
            goto checkDown;
        }
        fiveQuartersPi = 3.9269906f;
    checkDown:
        if ((fiveQuartersPi < angle) && (angle <= 5.4977866f)) {
            return vec_set(-1.0f, 0.0f, 0.0f, 1.0f);
        }
        return vec_set(0.0f, -1.0f, 0.0f, 1.0f);
    }
    __asm__("" :: "r"(base));
    __asm__ volatile("");
    return 0;
}
