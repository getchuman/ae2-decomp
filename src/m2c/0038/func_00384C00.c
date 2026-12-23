#include "common.h"
#include "m2c_macros.h"

void func_003847C8(s32, s32);
void func_00384898(s32, s32, s32);
void func_0038B348(s32, s32);
void func_0038D820(s32, s32, s32, s32);
extern M2C_UNK D_0052A880[];
extern M2C_UNK D_005360E0[];

s128 func_00384C00(s32 arg0, s32 arg1, s32 arg2) {
    s32 value2;
    s16 value1;
    s32 var_s0;
    s32 var_s1;
    void *temp_v0;
    void *var_s2;

    var_s1 = arg0;
    var_s0 = arg2;
    var_s2 = M2C_FIELD(var_s1, void **, 0x14);
    func_003847C8(arg0, arg1);
    value1 = M2C_FIELD(var_s2, s16 *, 0x1E);
    func_0038D820(var_s1, (s32) value1, 0x64, (s32) (void *)D_0052A880);
    temp_v0 = M2C_FIELD(var_s2, void **, 0);
    M2C_FIELD(temp_v0, u16 *, 0x20) = (u16) M2C_FIELD(var_s2, s16 *, 0x1E);
    M2C_FIELD(temp_v0, u16 *, 0x22) = (s16) var_s0;
    if (var_s0 == 0) {
        goto block_2;
    }
    func_00384898(var_s1, (s32) (void *)D_005360E0, 0);
    func_003847C8(var_s1, 1);
block_2:
    value2 = (s32) var_s2;
    func_0038B348(value2, (s32) M2C_FIELD(var_s2, s16 *, 0x1E));
    return;
}
