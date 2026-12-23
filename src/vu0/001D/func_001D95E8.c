#include "common.h"
#include "mmi.h"

s32 func_001D8D08(s32, s32);
void func_001D9070(s32, s32);
s32 func_001D9088(s32, s32);
void func_001D9578(s32, s32);
void func_001D95C8(s32, s32);
s32 func_001DA910(s32, s32);

s128 func_001D95E8(s32 arg0, s32 arg1) {
    s32 temp_s2;
    s32 var_s3;

    var_s3 = 0;
    temp_s2 = func_001DA910(arg0, 0x50);
    switch (arg1) {
    case 1:
        var_s3 = func_001D8D08(arg0, temp_s2);
        break;
    case 2:
        func_001D9070(arg0, temp_s2);
        /* fallthrough */
    case 5:
        var_s3 = func_001D9088(arg0, temp_s2);
        break;
    case 7:
        func_001D9578(arg0, temp_s2);
        break;
    case 4:
        func_001D95C8(arg0, temp_s2);
        break;
    }
    return ppacw_0b(ppacw_0b(var_s3));
}
