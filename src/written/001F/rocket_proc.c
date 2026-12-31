#include "common.h"
#include "mmi.h"
s32 object_work(s32, s32);
void rocket_create(s32, s32);
void rocket_destroy(s32, s32);
s32 rocket_step(s32, s32);
void rocket_message6(s32, s32);
void rocket_update(s32, s32);
void rocket_draw(s32, s32);
s32 rocket_on_hit(s32, s32);
static inline s128 with_x(s128 v, s32 x) { s128 low = prot3w(pextlw(x, v)); s128 high = pcpyud(v, v); return pcpyld(high, low); }

s128 rocket_proc(s32 arg0, s32 arg1) {
    s32 result = 0;
    s32 work = object_work(arg0, 0x210);

    switch (arg1) {
    case 1: rocket_create(arg0, work); break;
    case 2: rocket_destroy(arg0, work); break;
    case 5: result = rocket_step(arg0, work); break;
    case 7: rocket_update(arg0, work); break;
    case 6: rocket_message6(arg0, work); break;
    case 4: rocket_draw(arg0, work); break;
    case 8: result = rocket_on_hit(arg0, work); break;
    }
    return with_x(0, result);
}
