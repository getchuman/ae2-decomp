#include "common.h"
#include "m2c_macros.h"

s32 func_001A3108(void);
void func_00346E08(s32);
void func_00346F38(s32, s32);
void func_00347028(s32, s32);
void func_00347118(s32, s32);
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_00347208(s32 arg0, s32 arg1, s128 arg2) {
    s32 pick_;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    u32 temp_v1;
    u32 var_a0;
    void *var_s1;

    func_00346E08(arg0);
    M2C_FIELD(arg0, Vector *, 0).q = arg2;
    var_s1 = arg1 + 0x10;
    var_a0 = M2C_FIELD(var_s1, u32 *, 0);
    if (var_a0 != 0x444E45) {
        do {
            switch (var_a0) {
            case 0x584554:
                M2C_FIELD(arg0, void **, 0x14) = (void *) (var_s1 + 0x10);
                M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(var_s1, s32 *, 0xC);
                break;
            case 0x585456:
                M2C_FIELD(arg0, void **, 0x1C) = (void *) (var_s1 + 0x10);
                M2C_FIELD(arg0, s32 *, 0x18) = (s32) M2C_FIELD(var_s1, s32 *, 0xC);
                break;
            case 0x4D524E:
                M2C_FIELD(arg0, void **, 0x24) = (void *) (var_s1 + 0x10);
                M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(var_s1, s32 *, 0xC);
                break;
            case 0x4F4354:
                M2C_FIELD(arg0, void **, 0x2C) = (void *) (var_s1 + 0x10);
                M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(var_s1, s32 *, 0xC);
                break;
            case 0x4C4F43:
                M2C_FIELD(arg0, void **, 0x34) = (void *) (var_s1 + 0x10);
                M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(var_s1, s32 *, 0xC);
                break;
            case 0x4C4F50:
                M2C_FIELD(arg0, void **, 0x3C) = (void *) (var_s1 + 0x10);
                M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(var_s1, s32 *, 0xC);
                break;
            case 0x565053:
                func_00346F38(arg0, (s32) var_s1);
                break;
            case 0x4E5053:
                func_00347028(arg0, (s32) var_s1);
                break;
            case 0x435053:
                func_00347118(arg0, (s32) var_s1);
                break;
            case 0x415053:
                M2C_FIELD(arg0, void **, 0x80) = (void *) (var_s1 + 0x10);
                M2C_FIELD(arg0, s32 *, 0x7C) = (s32) M2C_FIELD(var_s1, s32 *, 0xC);
                break;
            }
            temp_v0 = M2C_FIELD(var_s1, s32 *, 8) * M2C_FIELD(var_s1, s32 *, 0xC);
            if (temp_v0 < 0) {
                pick_ = temp_v0 + 0xF;
            } else {
                pick_ = temp_v0;
            }
            var_s1 = var_s1 + (((s32) pick_ >> 4) * 0x10) + 0x10;
            temp_v1 = M2C_FIELD(var_s1, u32 *, 0);
            var_a0 = temp_v1;
        } while (temp_v1 != 0x444E45);
    }
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_v0_2 > 0) {
        M2C_FIELD(arg0, s32 *, 0x64) = temp_v0_2;
        M2C_FIELD(arg0, s32 *, 0x68) = func_001A3108();
    }
    temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_v0_3 > 0) {
        M2C_FIELD(arg0, s32 *, 0x6C) = temp_v0_3;
        M2C_FIELD(arg0, s32 *, 0x70) = func_001A3108();
    }
    temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_v0_4 > 0) {
        M2C_FIELD(arg0, s32 *, 0x74) = temp_v0_4;
        M2C_FIELD(arg0, s32 *, 0x78) = func_001A3108();
    }
}
