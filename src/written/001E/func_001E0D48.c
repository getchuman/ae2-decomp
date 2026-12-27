#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00281BC8(s32, s32, f32);

void func_001E0D48(s32 *state, s32 mode) {
    if ((u32)mode - 3 < 2) {
        func_00281BC8(state[0], 4, 0.0f);
    } else if (mode == 2) {
        func_00281BC8(state[0], 3, 0.0f);
    } else if (mode == 1) {
        func_00281BC8(state[0], 2, 0.0f);
    }
    state[1] = mode;
}
