#include "common.h"
#include "mmi.h"
typedef struct { u64 lo, hi; } Pair;
void common_sprite_send_set_pos(Pair, s128);

void func_0032F010(Pair arg0, s32 arg1, f32 x, f32 y) {
    if (arg1 < 0)
        arg1 = 2;
    common_sprite_send_set_pos(arg0, vec_set(x, y, (f32)arg1, 0.0f));
}
