#include "common.h"
#include "m2c_macros.h"

void func_00381D40(s32, s32);
void func_00382F70(s32, s32);
s32 func_00386DC8(s32);
void func_00386EB0(s32);
extern M2C_UNK D_00535F90[];
extern M2C_UNK D_00535F98[];
extern M2C_UNK D_00535FA0[];

void func_00364B68(void) {
    s32 temp_v0;

    temp_v0 = func_00386DC8(0x64);
    func_00382F70(temp_v0, (s32) (void *)D_00535F90);
    func_00382F70(temp_v0, (s32) (void *)D_00535F98);
    func_00381D40(temp_v0, (s32) (void *)D_00535FA0);
    func_00386EB0(temp_v0);
}
