#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 func_001A2D50(f32);
s32 func_001B79C0(s32);

/* The direction tests read the same buttons as a word for single bits and
   a doubleword for diagonal combinations. The stick vector supplies X and Y. */
typedef struct {
    union { s32 word; s64 both; } buttons;
    s32 f8;
    u8 p1[4];
    s128 stick;
    u8 p2[0x15];
    s8 f35;
} T003E01C0;
extern T003E01C0 D_003E01C0;

s32 func_003344D8(void) {
    f32 temp_a0;
    f32 y;
    f32 x;
    f32 var_f0;
    f32 angle;
    s32 fallback;
    s32 direction;

    direction = 0;
    if (D_003E01C0.f35 == 0) {
        if (D_003E01C0.f8 & 0xF0) {
            goto block_30;
        }
    } else {
        temp_a0 = low_float(prot3w(D_003E01C0.stick));
        y = -temp_a0;
        x = low_float(D_003E01C0.stick);
        if (y == 0.0f) {
            angle = 1.5707963f;
            if (x < 0.0f) {
                angle = -1.5707963f;
            }
        } else {
            angle = func_001A2D50(x / y);
            if (y < 0.0f) {
                if (x < 0.0f) {
                    var_f0 = -3.1415926f;
                    angle += var_f0;
                } else {
                    var_f0 = 3.1415926f;
                    angle += var_f0;
                }
            }
        }
        if (angle < 0.0f) {
            angle = 6.2831851f - fabsf(angle);
        }
        if ((!(0.39269907f < angle) || (direction = 2, !(angle <= 1.1780972f))) &&
            (!(1.1780972f < angle) || (direction = 3, !(angle <= 1.9634953f))) &&
            (!(1.9634953f < angle) || (direction = 4, !(angle <= 2.7488933f))) &&
            (!(2.7488933f < angle) || (direction = 5, !(angle <= 3.5342916f))) &&
            (!(3.5342916f < angle) || (direction = 6, !(angle <= 4.3196893f))) &&
            (!(4.3196893f < angle) || (direction = 7, !(angle <= 5.105088f)))) {
            direction = 1;
            if (5.105088f < angle) {
                direction = 8;
                if (!(angle <= 5.890486f)) {
                    direction = 1;
                }
            }
        }
    block_30:
        if (D_003E01C0.buttons.word & 0xF0) {
            direction = 2;
            if ((D_003E01C0.buttons.both & 0x30) != 0x30) {
                direction = 3;
                if (!(D_003E01C0.buttons.word & 0x20)) {
                    direction = 4;
                    if ((D_003E01C0.buttons.both & 0x60) != 0x60) {
                        direction = 5;
                        if (!(D_003E01C0.buttons.word & 0x40)) {
                            direction = 6;
                            if ((D_003E01C0.buttons.both & 0xC0) != 0xC0) {
                                direction = 7;
                                if (!(D_003E01C0.buttons.word & 0x80)) {
                                    fallback = 1;
                                    direction = 8;
                                    if (~D_003E01C0.buttons.both & 0x90) {
                                        direction = fallback;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        func_001B79C0(0x16);
    }
    return direction;
}
