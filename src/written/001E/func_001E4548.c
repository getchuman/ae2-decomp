#include "common.h"

f32 func_001E4200(void);
s32 func_001E4338(s32 *);

s32 func_001E4548(s32 *state, f32 value) {
    state[1] = 0;
    if (!state[2]) return 1;
    if (value > 36.0f || func_001E4200() < value) {
        state[0] += func_001E4338(state);
        return state[0] >= 3 ? 2 : 0;
    }
    return 1;
}
