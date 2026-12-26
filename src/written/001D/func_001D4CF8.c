#include "common.h"
#include "mmi.h"
s32 func_001DA910(s32, s32);
void func_001D3D90(s32, s32);
void func_001D4008(s32, s32);
s32 func_001D4068(s32, s32);
void func_001D4628(s32, s32);
void func_001D4668(s32, s32);
void func_001D46C8(s32, s32);
s32 func_001D4900(s32, s32);
void func_001D4AF0(s32, s32);
s32 func_001D4C30(s32, s32);

static inline s128 with_x(s128 v, s32 x) { s128 low = prot3w(pextlw(x, v)); s128 high = pcpyud(v, v); return pcpyld(high, low); }

s128 func_001D4CF8(s32 arg0, s32 arg1) {
    s32 result = 0;
    s32 work = func_001DA910(arg0, 0x80);

    switch (arg1) {
    case 1: func_001D3D90(arg0, work); break;
    case 2: func_001D4008(arg0, work); break;
    case 5: result = func_001D4068(arg0, work); break;
    case 7: func_001D4628(arg0, work); break;
    case 6: func_001D4668(arg0, work); break;
    case 4: func_001D46C8(arg0, work); break;
    case 8: result = func_001D4900(arg0, work); break;
    case 9: func_001D4AF0(arg0, work); break;
    case 10: result = -1; break;
    case 14: result = func_001D4C30(arg0, work); break;
    }
    return with_x(0, result);
}
