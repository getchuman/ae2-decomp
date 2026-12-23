#include "common.h"
#include "m2c_macros.h"

void func_00384408(s32, s32);
s32 func_00384470(s32, s32);
void func_00384748(s32, s32, s32);
void func_00384898(s32, s32, s32);
void func_00385AD8(s32);
void func_00386120(s32, s32, s32, s32);
s32 func_0038C150(s32, s32, s32);
extern M2C_UNK D_005360E8[];
extern M2C_UNK D_005360F0[];

void func_003861F8(s32 arg0, s32 arg1) {
    s32 temp_s0;

    temp_s0 = M2C_FIELD(arg0, s32 *, 0x14);
    func_00384408(arg0, 0x3D);
    func_00385AD8(arg0);
    func_00384408(arg0, 0x2C);
    func_00385AD8(arg0);
    if (func_00384470(arg0, 0x2C) != 0) {
        func_00385AD8(arg0);
    } else {
        func_0038C150(temp_s0, 6, 1);
    }
    func_00384748(arg0, arg1, 0);
    func_00384898(arg0, (s32) (void *)D_005360E8, 1);
    func_00384898(arg0, (s32) (void *)D_005360F0, 2);
    func_00386120(arg0, 3, 0x2C, 0x2D);
}
