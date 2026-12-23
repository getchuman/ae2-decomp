#include "common.h"
#include "m2c_macros.h"

void func_00139450(s32, s32, s32);
void func_0013D420(s32, s128, s128, s128);
void func_0013D548(s32, s128);
void func_00345D00(s32);
extern s128 D_004F6A00;
extern s128 D_004F6A10;
extern s128 D_004F6A20;
extern s128 D_004F6A30;
extern s128 D_004F6A40;
extern s128 D_004F6A50;
extern s128 D_004F6A60;

void func_0017A070(s32 arg0) {
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    func_00345D00(M2C_FIELD(arg0, s32 *, 0xD34));
    if (M2C_FIELD(arg0, s32 *, 0x5B8) == 0) {
        M2C_FIELD(arg0, f32 *, 0xD3C) = (f32) 0.1f;
        M2C_FIELD(arg0, s32 *, 0xD38) = 0;
        func_0013D420(temp_s1, D_004F6A00, D_004F6A10, D_004F6A20);
        func_0013D548(temp_s1, D_004F6A30);
        func_0013D420(temp_s1, D_004F6A40, D_004F6A50, D_004F6A60);
    }
    func_00139450(temp_s1, 0, 0x28);
    M2C_FIELD(arg0, s32 *, 0x5B8) = 1;
}
