#include "common.h"
#include "m2c_macros.h"
#include "any_field.h"
s32 func_001A3868(s32, s32, s32);
void func_001B2608(s32, s128, s32);
s32 func_00342988(void);

extern M2C_UNK D_005265E0[];
extern s32 D_0053479C;
extern s32 D_00535EEC;
extern s32 D_00536720;

s32 func_00342B00(s128 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
        s32 v653_;
    void *temp_v0;
    s128 var_s1;
    s32 var_s2;
    u32 var_s4;
    s32 var_s0;
    s32 var_s5;
    void *temp_v1;
        s32 v522_;
    var_s2 = arg3;
    var_s4 = arg2;
    var_s1 = arg0;
    var_s5 = arg4;
    v653_ = func_00342988();
    var_s0 = (v653_);
    v522_ = (0x10 + var_s2);
    temp_v0 = func_001A3868(v522_, (s32) ((void *) D_005265E0), D_0053479C);
    M2C_FIELD(temp_v0, AnyField *, 0).w = 0x676F7270;
    temp_v1 = (var_s0 << 6) + D_00536720;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
    M2C_FIELD(temp_v1, void **, 0x14) = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 4) = 0x100;
    M2C_FIELD(temp_v0, s32 *, 8) = 0;
    M2C_FIELD(temp_v1, s32 *, 0x1C) = (arg1);
    M2C_FIELD(temp_v1, s32 *, 0x20) = var_s4;
    M2C_FIELD(temp_v1, s32 *, 0x24) = var_s2;
    M2C_FIELD(temp_v1, s128 *, 0) = var_s1;
    M2C_FIELD(temp_v1, s32 *, 0x30) = var_s5;
    M2C_FIELD(temp_v1, s32 *, 0x28) = 1;
    func_001B2608(D_00535EEC, var_s1, var_s0 + 1);
    return var_s0;
}
