#include "common.h"
#include "mmi.h"

s32 func_00192CB0(s128);
void func_00350938(void);
void func_00350968(s32);
void func_00192C38(s128, s32);
void func_00350950(void);
void func_00296D88(void);
void func_00292210(s32);
s128 func_002C3280(s32);
void func_0019C480(s128);
s32 func_00192DE8(s128, s128);
void func_002C32E0(s32);
void func_002C3F00(s32);
void func_00286360(void);
void func_00192BD8(s128);
extern s128 D_004F9ED0;
extern s128 D_004F9EE0;
extern s128 D_004F9EF0;
extern s128 D_004F9F00;
extern s128 D_004F9F10;
extern s128 D_004F9F20;
extern s128 D_004F9F30;
extern s128 D_004F9F40;
extern s128 D_003B2118;
extern s128 D_004F9F50;
extern struct { s32 f0; s32 stage; s32 r[8]; } D_003E0660;
extern s32 D_00534618;

void func_0019C1A8(s128 arg0) {
    s128 a, b, c;
    s32 stage = D_003E0660.stage;
    a = D_004F9ED0;
    b = D_004F9EE0;
    if (vec_equal(a, arg0) && func_00192CB0(a) == 0) {
        func_00350938();
        func_00350968(0x2000000);
        func_00192C38(a, D_00534618);
        func_00350950();
    }
    if (vec_equal(b, arg0) && func_00192CB0(b) == 0) {
        func_00350938();
        func_00350968(0x4000000);
        func_00192C38(b, D_00534618);
        func_00296D88();
        func_00292210(1);
        func_00350950();
    }
    if (vec_equal(D_004F9EF0, arg0)) {
        c = func_002C3280(stage);
        if (stage < 3) {
            if (func_00192CB0(func_002C3280(3)) != 0) {
                D_003E0660.stage = 3;
                func_0019C480(D_004F9F00);
                D_003E0660.stage = stage;
            }
        } else {
            if (func_00192CB0(func_002C3280(1)) != 0) {
                D_003E0660.stage = 1;
                func_0019C480(D_004F9F10);
                D_003E0660.stage = stage;
            }
        }
        if (func_00192CB0(c) == 0) {
            func_00350938();
            func_00350968(0x200000);
            func_00192C38(c, D_00534618);
            func_00192DE8(a, D_004F9F20);
            func_00192DE8(b, D_004F9F30);
            func_00192DE8(c, D_004F9F40);
            func_002C32E0(1);
            func_002C3F00(0);
            func_00286360();
            func_00350950();
        }
    }
    if (*(s32 *) &D_003B2118 != 1 && vec_equal(D_004F9F50, arg0) && func_00192CB0(arg0) == 0) {
        func_00350938();
        func_00350968(0x400000);
        func_00192BD8(arg0);
        func_00350950();
    }
}
