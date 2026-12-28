#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef union { s128 v; s64 l; u64 ul; s32 w; u32 uw; f32 f; s16 h; u16 uh; s8 b; u8 ub; void *p; } AnyField;
s32 func_0031EE88(void);

extern void *D_00535A80;
extern void *D_00535C38;

void func_00318620(s32 arg0, s32 arg1, s32 arg2) {
    f32 previous;
    f32 temp_f0;
    f32 temp_f1;
    /* Matching device: leave the switch result in f0 for the subtraction. */
    register f32 var_f0 __asm__("$f0");
    void *temp_a0;

    if ((M2C_FIELD(D_00535A80, s32 *, 0xC0) != 0xB) && (func_0031EE88() == 0)) {
        switch (arg2) {
        case 0:
            var_f0 = M2C_FIELD(D_00535C38, f32 *, 0x84) * 0.1f;
            break;
        case 1:
            var_f0 = M2C_FIELD(D_00535C38, f32 *, 0x88) * 0.1f;
            break;
        case 2:
            var_f0 = M2C_FIELD(D_00535C38, f32 *, 0x8C);
            break;
        case 3:
            var_f0 = M2C_FIELD(D_00535C38, f32 *, 0x90);
            break;
        case 4:
            var_f0 = M2C_FIELD(D_00535C38, f32 *, 0x94);
            break;
        case 5:
            var_f0 = M2C_FIELD(D_00535C38, f32 *, 0x98);
            break;
        case 6:
            var_f0 = M2C_FIELD(D_00535C38, f32 *, 0x9C);
            break;
        case 7:
            var_f0 = M2C_FIELD(D_00535C38, f32 *, 0xA0);
            break;
        case 8:
        default:
            var_f0 = 0.0f;
            break;
        }
        temp_a0 = M2C_FIELD(arg0, void **, 0);

        previous = M2C_FIELD(temp_a0, f32 *, 0x50);
        temp_f0 = previous - var_f0;
        M2C_FIELD(temp_a0, f32 *, 0x50) = temp_f0;
        if (M2C_FIELD(temp_a0, f32 *, 0x4C) != temp_f0) {
            if (M2C_FIELD(temp_a0, s32 *, 0x58) == 0) {
                M2C_FIELD(temp_a0, f32 *, 0x48) = previous;
            }
            M2C_FIELD(temp_a0, s32 *, 0x58) = 0x80;
            M2C_FIELD(temp_a0, f32 *, 0x4C) = (f32) M2C_FIELD(temp_a0, f32 *, 0x50);
        }
        if (M2C_FIELD(temp_a0, AnyField *, 0x50).f < 0.0f) {
            M2C_FIELD(temp_a0, f32 *, 0x50) = 0.0f;
        }
        temp_f0 = M2C_FIELD(temp_a0, f32 *, 0x50);
        temp_f1 = M2C_FIELD(temp_a0, f32 *, 0x54);
        if (temp_f1 < temp_f0) {
            M2C_FIELD(temp_a0, f32 *, 0x50) = temp_f1;
        }
    }
}
