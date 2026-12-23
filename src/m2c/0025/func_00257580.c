#include "common.h"
#include "m2c_macros.h"

s32 func_001B83F8(s32);
void func_0020C308(s32, s32);
void func_00222038(s32, s32, s32, s32);
void func_00222BC8(s32, s32);
void func_00254F40(s32, s32, s32);
void func_00256BA0(void);
extern M2C_UNK D_003EE4F0[];

void func_00257580(s32 arg0) {
    s32 temp_v0;

    func_001B83F8(0);
    func_00256BA0();
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x3D190) == 0;
    M2C_FIELD(arg0, s32 *, 0x3D170) = temp_v0;
    func_00254F40(arg0, arg0 + (temp_v0 * 0x30) + 0x3ACD0, 0x9D);
    func_00222BC8(M2C_FIELD(arg0, s32 *, 0x36314), 0);
    func_00222BC8(M2C_FIELD(arg0, s32 *, 0x38514), 0);
    func_00222038(M2C_FIELD(arg0, s32 *, 0x36314), 0, 0, arg0);
    func_00222038(M2C_FIELD(arg0, s32 *, 0x38514), 0, 0, arg0);
    func_0020C308((s32) (void *)D_003EE4F0, 0xE2A90);
}
