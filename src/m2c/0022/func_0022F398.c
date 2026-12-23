#include "common.h"
#include "m2c_macros.h"

void func_001A2890(s32, s32);
s32 func_002219B0(s32, s32);
void func_00221A08(s32);
void func_0022F6B0(s32);
s32 func_00394048(s32, s32, s32, ...);
extern M2C_UNK D_00485680[];
extern M2C_UNK D_00535478[];
extern M2C_UNK D_00535480[];

void func_0022F398(s32 arg0, s32 arg1) {
    u8 sp[0x100];
    u8 temp_v0;
    s32 var_a0;
    s32 var_a2;
    s32 temp_s2;
    void *var_a1;

    temp_s2 = func_002219B0(0x4000, (s32) (void *)D_00535478);
    func_00394048((s32) sp, (s32) (void *)D_00535480, (s32) (void *)D_00485680, arg1);
    func_001A2890((s32) sp, temp_s2);
    var_a1 = arg0 + 0x57E1;
    var_a0 = temp_s2;
    var_a2 = 0xFFF;
    do {
        var_a2 -= 1;
        M2C_FIELD(var_a1, u16 *, -0x2001) = (u16) M2C_FIELD(var_a0, u16 *, 0);
        M2C_FIELD(var_a1, u8 *, -1) = (u8) M2C_FIELD(var_a0, u8 *, 0x2000);
        temp_v0 = M2C_FIELD(var_a0, u8 *, 0x2001);
        var_a0 += 2;
        M2C_FIELD(var_a1, u8 *, 0) = temp_v0;
        var_a1 += 2;
    } while (var_a2 >= 0);
    func_00221A08(temp_s2);
    func_0022F6B0(arg0);
    M2C_FIELD(arg0, s64 *, 0x37D0) = 1;
    M2C_FIELD(arg0, s64 *, 0x37C0) = 0;
    M2C_FIELD(arg0, s64 *, 0x37D8) = 0;
}
