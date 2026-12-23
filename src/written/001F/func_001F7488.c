#include "common.h"
#include "mmi.h"
s32 func_001DA910(s32, s32);
void func_001F6250(s32, s32);
void func_001F65C8(s32, s32);
s32 func_001F65F8(s32, s32);
void func_001F6858(s32, s32);
void func_001F6AF0(s32, s32);
void func_001F6E20(s32, s32);
s32 func_001F73B0(s32, s32);
static inline s128 with_x(s128 v, s32 x) { s128 low = prot3w(pextlw(x, v)); s128 high = pcpyud(v, v); return pcpyld(high, low); }

s128 func_001F7488(s32 arg0, s32 arg1) {
    s32 result = 0;
    s32 work = func_001DA910(arg0, 0x1D0);

    switch (arg1) {
    case 1: func_001F6250(arg0, work); break;
    case 2: func_001F65C8(arg0, work); break;
    case 5: result = func_001F65F8(arg0, work); break;
    case 7: func_001F6AF0(arg0, work); break;
    case 6: func_001F6858(arg0, work); break;
    case 4: func_001F6E20(arg0, work); break;
    case 8: result = func_001F73B0(arg0, work); break;
    }
    return with_x(0, result);
}
