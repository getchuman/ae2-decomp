#include "common.h"
#include "m2c_macros.h"

s32 func_001C8D40(s32);
s32 func_001C8DF8(s32);
void func_00365780(s32);
void func_003665C8(s32);
extern M2C_UNK D_003DD2A0[];

void func_00365398(s32 arg0, s32 arg1) {
    func_001C8D40(0x10001);
    if (func_001C8DF8(0x110001) != 0) {
        func_003665C8((s32) (void *)D_003DD2A0);
    }
    M2C_FIELD(arg0, s64 *, 0x10) = (s64) M2C_FIELD(arg1, s64 *, 0);
    M2C_FIELD(arg0, s64 *, 0x18) = (s64) M2C_FIELD(arg1, s64 *, 8);
    M2C_FIELD(arg0, s64 *, 0x20) = (s64) M2C_FIELD(arg1, s64 *, 0x10);
    M2C_FIELD(arg0, s64 *, 0x28) = (s64) M2C_FIELD(arg1, s64 *, 0x18);
    M2C_FIELD(arg0, s64 *, 0x30) = (s64) M2C_FIELD(arg1, s64 *, 0x20);
    M2C_FIELD(arg0, s64 *, 0x38) = (s64) M2C_FIELD(arg1, s64 *, 0x28);
    M2C_FIELD(arg0, s64 *, 0x40) = (s64) M2C_FIELD(arg1, s64 *, 0x30);
    M2C_FIELD(arg0, s64 *, 0x48) = (s64) M2C_FIELD(arg1, s64 *, 0x38);
    func_00365780(arg0);
}
