#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void *func_001DA910();
s32 func_001E6368();
M2C_UNK func_001E6730();
M2C_UNK func_001E6768();
M2C_UNK func_001E6800();
s32 func_001E6AD8();
s32 func_001E6B70();
s32 func_001E6BC8();
M2C_UNK func_00208E90();

s128 func_001E7040(s32 arg0, s32 arg1) {
    s32 w = func_001DA910(arg0, 0x40);
    s128 r = 0;
    s32 x;
    switch (arg1) {
    case 1: x = func_001E6368(arg0, w); goto real;
    case 2: func_001E6730(arg0, w); break;
    case 7: func_001E6768(arg0, w); break;
    case 4: func_00208E90(M2C_FIELD(w, s32 *, 8), 0); break;
    case 6: func_001E6800(arg0, w); break;
    case 8: x = func_001E6AD8(arg0, w); goto real;
    case 0x12: x = func_001E6B70(arg0, w); goto real;
    case 0x37: x = func_001E6BC8(arg0, w);
    real:
        r = ppacw_0b(ppacw_0b(x));
        break;
    }
    return r;
}
