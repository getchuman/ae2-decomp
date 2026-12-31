#include "common.h"
#include "version.h"
#include "m2c_macros.h"

s32 func_001FF5E0(s32, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 func_001FF5E0_inline(s32 a0, f32 a1) { return func_001FF5E0(a0, a1); }
s32 func_001FFA10(s32, f32);
s32 func_001FFB48(s32, f32);
/* Europe has only one of these two functions, which are the same but for one test. */
#define path_step EUROPE(func_001FFA10, func_001FFB48)
s32 func_001FFCC8(s32, f32);
static inline s32 func_001FFCC8_inline(s32 a0, f32 a1) { return func_001FFCC8(a0, a1); }
s32 func_001FFE08(s32, f32);

s32 move_path_step(void *arg0, f32 fparg0) {
    s32 value1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a1;
    s32 var_v0;

    var_a1 = 0;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (0 == temp_v0) {
        var_v0 = func_001FF5E0_inline((s32) arg0, fparg0);
        goto block_16;
    }
    if (!((u32) (temp_v0 - 1) >= 2U)) {
        temp_v1 = M2C_FIELD(arg0, s32 *, 4);
        switch (temp_v1) {
        case 0:
            value1 = (s32) arg0;
            var_v0 = path_step(value1, fparg0);
block_16:
            var_a1 = var_v0;
            break;
        case 1:
            var_v0 = func_001FFCC8_inline((s32) arg0, fparg0);
            goto block_16;
        case 2:
            var_v0 = func_001FFE08((s32) arg0, fparg0);
            goto block_16;
        }
    } else {
        var_a1 = -1;
    }
    if (var_a1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 1);
    }
    return var_a1;
}
