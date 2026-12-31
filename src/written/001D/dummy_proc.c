#include "common.h"
#include "mmi.h"
s32 object_work(s32, s32);
void dummy_create(s32, s32);
void dummy_destroy(s32, s32);
s32 func_001D4068(s32, s32);
void dummy_update(s32, s32);
void dummy_message6(s32, s32);
void dummy_draw(s32, s32);
s32 dummy_on_hit(s32, s32);
void dummy_message9(s32, s32);
s32 dummy_message14(s32, s32);

static inline s128 with_x(s128 v, s32 x) { s128 low = prot3w(pextlw(x, v)); s128 high = pcpyud(v, v); return pcpyld(high, low); }

s128 dummy_proc(s32 arg0, s32 arg1) {
    s32 result = 0;
    s32 work = object_work(arg0, 0x80);

    switch (arg1) {
    case 1: dummy_create(arg0, work); break;
    case 2: dummy_destroy(arg0, work); break;
    case 5: result = func_001D4068(arg0, work); break;
    case 7: dummy_update(arg0, work); break;
    case 6: dummy_message6(arg0, work); break;
    case 4: dummy_draw(arg0, work); break;
    case 8: result = dummy_on_hit(arg0, work); break;
    case 9: dummy_message9(arg0, work); break;
    case 10: result = -1; break;
    case 14: result = dummy_message14(arg0, work); break;
    }
    return with_x(0, result);
}
