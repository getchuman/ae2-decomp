#include "common.h"
#include "m2c_macros.h"

s32 func_0026F938();
s128 func_0026FAD0();
s128 func_0026FAF8();
M2C_UNK func_0026FCD8();
M2C_UNK func_0026FD40();
M2C_UNK func_00270608(s32, M2C_UNK, f32);
extern f32 D_0052D648;

void func_001863C8(s32 arg0, void *arg1) {
    s128 temp_s1;
    s128 temp_s2;

    temp_s1 = func_0026FAD0();
    temp_s2 = func_0026FAF8();
    if (M2C_FIELD(arg1, s32 *, 0x48) == -1) {
        M2C_FIELD(arg1, s32 *, 0x48) = func_0026F938();
    }
    M2C_FIELD(arg1, s128 *, 0) = temp_s1;
    M2C_FIELD(arg1, s128 *, 0x20) = temp_s1;
    M2C_FIELD(arg1, s128 *, 0x10) = temp_s2;
    M2C_FIELD(arg1, s128 *, 0x30) = temp_s2;
    M2C_FIELD(arg1, s32 *, 0x40) = 0;
    M2C_FIELD(arg1, s32 *, 0x44) = 0;
    func_0026FCD8(M2C_FIELD(arg1, s32 *, 0x4C), temp_s1);
    func_0026FD40(M2C_FIELD(arg1, s32 *, 0x4C), temp_s2);
    func_00270608(M2C_FIELD(arg1, s32 *, 0x4C), 0, D_0052D648);
}
