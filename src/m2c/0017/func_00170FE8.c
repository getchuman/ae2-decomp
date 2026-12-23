#include "common.h"
#include "m2c_macros.h"

void func_00138DD8(s32, s128);
s32 func_00345888(s128);
void func_00345CA0(s32);
extern s128 D_004F5570;
extern s128 D_004F5580;
extern s128 D_004F5590;

void func_00170FE8(s32 arg0) {
    s32 temp_s1;

    temp_s1 = M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0x14BC) = func_00345888(D_004F5570);
    M2C_FIELD(arg0, s32 *, 0x14C0) = func_00345888(D_004F5580);
    func_00345CA0(M2C_FIELD(arg0, s32 *, 0x14BC));
    func_00345CA0(M2C_FIELD(arg0, s32 *, 0x14C0));
    func_00138DD8(temp_s1, D_004F5590);
}
