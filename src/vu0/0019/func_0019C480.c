#include "common.h"
#include "mmi.h"

s128 func_002C3280(s32);
s32 func_00192CB0(s128);
void func_00192C58(s128);
void func_002C32E0(s32);
void func_001B5A60(s32);
void func_00292210(s32);
extern s128 D_004F9F60;
extern s128 D_004F9F70;
extern s128 D_004F9F80;
extern s128 D_004F9F90;
extern struct { s32 f0; s32 stage; s32 r[8]; } D_003E0660;

void func_0019C480(s128 arg0) {
    s128 a = D_004F9F60, b = D_004F9F70;
    if (vec_equal(D_004F9F80, arg0)) {
        arg0 = func_002C3280(D_003E0660.stage);
        if (func_00192CB0(arg0) != 0) {
            func_00192C58(arg0);
            func_002C32E0(0);
            func_001B5A60(0x200000);
        }
    } else if (vec_equal(a, arg0)) {
        if (func_00192CB0(arg0) != 0) {
            func_00192C58(arg0);
            func_001B5A60(0x2000000);
        }
    } else if (vec_equal(b, arg0) && func_00192CB0(b) != 0) {
        func_00192C58(b);
        func_00292210(0);
        func_001B5A60(0x4000000);
    } else if (vec_equal(D_004F9F90, arg0) && func_00192CB0(arg0) != 0) {
        func_00192C58(arg0);
        func_001B5A60(0x400000);
    }
}
