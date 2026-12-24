#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
typedef struct {
    s128 pos;
    s128 dir;
    s128 start;
    f32 alpha;
    f32 size;
    s32 delay;
    f32 time;
} Drop;
typedef struct {
    Drop drops[32];
    s32 stop;
} Drops;

void func_00330BA8(Drops *arg0, s128 arg1) {
    s32 i;

    arg0->stop = 0;
    for (i = 0; i < 32; i++) {
    arg0->drops[i].start = arg1;
    arg0->drops[i].pos = arg1;
    arg0->drops[i].dir = vec_random();
    arg0->drops[i].size = random_unit() * 0.5f + 0.5f;
    arg0->drops[i].alpha = 1.0f;
    arg0->drops[i].delay = random_below(16);
    arg0->drops[i].time = 0.0f;
    }
}
