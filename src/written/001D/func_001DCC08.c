#include "common.h"
#include "mmi.h"

s32 func_001DA910(s32, s32);
void func_001DC648(s32, s32);
void func_001DC998(s32, s32);
void func_001DCB20(s32, s32);
void func_00208E90(s32, s32);

s128 func_001DCC08(s32 arg0, s32 message) {
    s32 result = 0;
    s32 work = func_001DA910(arg0, 0x18);

    switch (message) {
    case 1: func_001DC648(arg0, work); break;
    case 2: func_001DC998(arg0, work); break;
    case 5: func_001DCB20(arg0, work); break;
    case 4: func_00208E90(*(s32 *) work, 1); break;
    }
    return ppacw_0b(ppacw_0b(result));
}
