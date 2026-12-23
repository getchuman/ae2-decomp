#include "common.h"
#include "mmi.h"

s32 func_001DA910(s32, s32);
void func_001E9BF8(s32, s32);
void func_001E9CC0(s32, s32);
void func_001E9D40(s32, s32);
s32 func_001E9DF0(s32, s32);
s32 func_001E9F50(s32, s32);
s32 func_001E9FE8(s32, s32);
s32 func_001EA1D0(s32, s32);
void func_001EA2B0(s32, s32);
void func_001EA378(s32);
void func_001EA3A8(s32, s32, s128);
void func_001EA3B8(s32, s32);
s32 func_001F0120(s32);
s32 func_001F0B50(s32, s32, s32);
void func_001F0BD8(s32, s32, s32);

s128 func_001F0C48(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;
    s32 temp_a2;
    s32 var_s3;

    var_s3 = 0;
    if (arg1 == 1) {
        var_s3 = func_001F0120(arg0);
    } else {
        temp_a2 = func_001DA910(arg0, 0);
        temp_a1 = temp_a2 + 0x50;
        switch (arg1) {
        case 0x2:
            func_001F0BD8(arg0, temp_a1, temp_a2);
            break;
        case 0x5:
            var_s3 = func_001F0B50(arg0, temp_a1, temp_a2);
            break;
        case 0x7:
            func_001E9BF8(arg0, temp_a1);
            break;
        case 0x4:
            func_001E9CC0(arg0, temp_a1);
            break;
        case 0x6:
            func_001E9D40(arg0, temp_a1);
            break;
        case 0x8:
            var_s3 = func_001E9DF0(arg0, temp_a1);
            break;
        case 0x12:
            var_s3 = func_001E9F50(arg0, temp_a1);
            break;
        case 0xB:
            var_s3 = func_001E9FE8(arg0, temp_a1);
            break;
        case 0xE:
            var_s3 = func_001EA1D0(arg0, temp_a1);
            break;
        case 0x13:
            func_001EA2B0(arg0, temp_a1);
            break;
        case 0x14:
            func_001EA378(arg0);
            break;
        case 0x37:
            func_001EA3A8(arg0, temp_a1, arg2);
            break;
        case 0x38:
            func_001EA3B8(arg0, temp_a1);
            break;
        }
    }
    return ppacw_0b(ppacw_0b(var_s3));
}
