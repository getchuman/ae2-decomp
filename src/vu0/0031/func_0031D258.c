#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019F030(s32);
void func_0019F088(s32);
s32 func_0019F108(s128);
s128 func_0019F128(s128);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s32 func_002F9FB8(s32, s32);
void func_002F9FE8(s32);
typedef struct { s128 f0; s128 f10; s128 f20; s128 f30; s128 f40; s128 f50; s128 f60; s128 f70; s128 f80; s128 f90; s128 fA0; s128 fB0; s128 fC0; s128 fD0; } T004DA6E0;
extern T004DA6E0 D_004DA6E0;
extern s128 D_00524750;
extern s128 D_00524760;

void func_0031D258(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = func_002F9FB8(arg0, arg1);
    temp_v0_2 = func_0019F030(temp_v0);
    func_0019F300(temp_v0_2, D_00524750, D_00524760);
    func_0019F340();
    if (func_0019F108(D_004DA6E0.f0) != 0) {
        M2C_FIELD(arg2, s32 *, 0) = (s32) (low_word(func_0019F128(D_004DA6E0.f0)) * 0xE10);
    }
    if (func_0019F108(D_004DA6E0.f10) != 0) {
        M2C_FIELD(arg2, f32 *, 0x10) = low_float((func_0019F128(D_004DA6E0.f10)));
    }
    if (func_0019F108(D_004DA6E0.f20) != 0) {
        M2C_FIELD(arg2, f32 *, 0x14) = low_float((func_0019F128(D_004DA6E0.f20)));
    }
    if (func_0019F108(D_004DA6E0.f30) != 0) {
        M2C_FIELD(arg2, f32 *, 0x18) = low_float((func_0019F128(D_004DA6E0.f30)));
    }
    if (func_0019F108(D_004DA6E0.f40) != 0) {
        M2C_FIELD(arg2, f32 *, 0x1C) = low_float((func_0019F128(D_004DA6E0.f40)));
    }
    if (func_0019F108(D_004DA6E0.f50) != 0) {
        M2C_FIELD(arg2, f32 *, 0x20) = low_float((func_0019F128(D_004DA6E0.f50)));
    }
    if (func_0019F108(D_004DA6E0.f60) != 0) {
        M2C_FIELD(arg2, f32 *, 0x24) = low_float((func_0019F128(D_004DA6E0.f60)));
    }
    if (func_0019F108(D_004DA6E0.f70) != 0) {
        M2C_FIELD(arg2, f32 *, 0x28) = low_float((func_0019F128(D_004DA6E0.f70)));
    }
    if (func_0019F108(D_004DA6E0.f80) != 0) {
        M2C_FIELD(arg2, f32 *, 0x2C) = low_float((func_0019F128(D_004DA6E0.f80)));
    }
    if (func_0019F108(D_004DA6E0.f90) != 0) {
        M2C_FIELD(arg2, f32 *, 0x30) = low_float((func_0019F128(D_004DA6E0.f90)));
    }
    if (func_0019F108(D_004DA6E0.fA0) != 0) {
        M2C_FIELD(arg2, f32 *, 0x34) = low_float((func_0019F128(D_004DA6E0.fA0)));
    }
    if (func_0019F108(D_004DA6E0.fB0) != 0) {
        M2C_FIELD(arg2, f32 *, 0x38) = low_float((func_0019F128(D_004DA6E0.fB0)));
    }
    if (func_0019F108(D_004DA6E0.fC0) != 0) {
        M2C_FIELD(arg2, f32 *, 0x3C) = low_float((func_0019F128(D_004DA6E0.fC0)));
    }
    if (func_0019F108(D_004DA6E0.fD0) != 0) {
        M2C_FIELD(arg2, s32 *, 0x1A8) = (s32) low_float(func_0019F128(D_004DA6E0.fD0));
    }
    func_0019F408();
    func_0019F088(temp_v0_2);
    func_002F9FE8(temp_v0);
}
