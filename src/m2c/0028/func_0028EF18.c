#include "common.h"
#include "m2c_macros.h"

void func_0028F990(s32, s32);
void func_0028FBC8(s32, s32);
void func_0028FE38(s32, s32);
void func_0028FEE0(s32, s32);
void func_00290F30(s32, s32);
void func_00291338(s32, s32);
s128 func_00291900(s32, s32);

s128 func_0028EF18(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_a1;

    temp_a1 = M2C_FIELD(arg0, s32 *, 0x30);
    switch (arg1) {
    case 4:
        func_00290F30(arg0, temp_a1);
    default:
        break;
    case 5:
        func_0028FBC8(arg0, temp_a1);
        /* Duplicate return node #10. Try simplifying control flow for better match */
        break;
    case 7:
        func_0028FE38(arg0, temp_a1);
        /* Duplicate return node #10. Try simplifying control flow for better match */
        break;
    case 6:
        func_0028FEE0(arg0, temp_a1);
        /* Duplicate return node #10. Try simplifying control flow for better match */
        break;
    case 11:
        func_00291338(arg0, temp_a1);
        /* Duplicate return node #10. Try simplifying control flow for better match */
        break;
    case 18:
        return func_00291900(arg0, temp_a1);
    case 2:
        func_0028F990(arg0, temp_a1);
        /* Duplicate return node #10. Try simplifying control flow for better match */
        break;
    }
    return 0;
}
