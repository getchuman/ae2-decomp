#include "common.h"
#include "m2c_macros.h"

s32 func_00208750(s32, s128);
extern s128 D_00511420;
extern s128 D_00511430;
extern s128 D_00511440;
extern s128 D_00511450;
extern s128 D_00511460;
extern s128 D_00511470;
extern s128 D_00511480;
extern s128 D_00511490;
extern s128 D_005114A0;
extern s128 D_005114B0;
extern s128 D_005114C0;
extern s128 D_005114D0;
extern s128 D_005114E0;

void monkey_marks_find(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0) = func_00208750(arg2, D_00511420);
    M2C_FIELD(arg0, s32 *, 4) = func_00208750(arg2, D_00511430);
    M2C_FIELD(arg0, s32 *, 8) = func_00208750(arg2, D_00511440);
    M2C_FIELD(arg0, s32 *, 0xC) = func_00208750(arg2, D_00511450);
    M2C_FIELD(arg0, s32 *, 0x10) = func_00208750(arg2, D_00511460);
    M2C_FIELD(arg0, s32 *, 0x14) = func_00208750(arg2, D_00511470);
    M2C_FIELD(arg0, s32 *, 0x18) = func_00208750(arg2, D_00511480);
    M2C_FIELD(arg0, s32 *, 0x1C) = func_00208750(arg2, D_00511490);
    M2C_FIELD(arg0, s32 *, 0x20) = func_00208750(arg2, D_005114A0);
    M2C_FIELD(arg0, s32 *, 0x24) = func_00208750(arg2, D_005114B0);
    M2C_FIELD(arg0, s32 *, 0x28) = func_00208750(arg2, D_005114C0);
    M2C_FIELD(arg0, s32 *, 0x2C) = func_00208750(arg2, D_005114D0);
    M2C_FIELD(arg0, s32 *, 0x30) = func_00208750(arg2, D_005114E0);
}
