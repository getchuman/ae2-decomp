#include "common.h"
#include "m2c_macros.h"

void func_00280FD8(s32);
s32 func_00281290(s128, s128);
s32 func_0032F1D8(s32);
s128 func_0032F238(s32);
s32 func_0032F250(s32);
s128 func_00334C68(s32);
void func_0035DBA0(s32, s128, s128);
extern s128 D_00525370[];

void func_00329650(s32 arg0) {
    s128 temp_s1;

    temp_s1 = func_0032F238(func_0032F1D8(func_0032F250(M2C_FIELD(arg0, s32 *, 0x48C))));
    func_0035DBA0(M2C_FIELD(arg0, s32 *, 0x480), D_00525370[0], func_00334C68(arg0 + 0x3D0));
    func_00280FD8(M2C_FIELD(arg0, s32 *, 0x3C0));
    M2C_FIELD(arg0, s32 *, 0x3C0) = func_00281290(temp_s1, M2C_FIELD(arg0, s128 *, 0x460));
}
