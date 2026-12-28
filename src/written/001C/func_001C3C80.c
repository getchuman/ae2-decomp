#include "common.h"
#include "float_minmax.h"

extern f32 D_0052E030;
void func_001C3598(f32 *, f32);
void func_001C3B78(f32 *);

void func_001C3C80(f32 *state, f32 pos) {
    if (float_abs(pos - state[4]) < 255.0f) {
        return;
    }
    pos = (s32)(pos * D_0052E030) + 1;
    pos *= 510.0f;
    func_001C3B78(state);
    func_001C3598(state, pos);
}
