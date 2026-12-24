#include "common.h"
#include "m2c_macros.h"

void * func_00184D20();
void func_001DA890(s32, s128);
void func_001DA8C0(s32, s32);
s32 func_001DA978(s32);
M2C_UNK func_001DBA58();
extern M2C_UNK D_00528480[];
typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_00364220(s32 arg0) {
    s32 temp_v0_2;
    s32 temp_s1;
    void *temp_s2;
    void *temp_v0;

    temp_s2 = arg0 + 0x7260;
    temp_v0 = func_001DA978(M2C_FIELD(arg0, s32 *, 0x7214));
    M2C_FIELD(temp_v0, Vector *, 0x10).q = (s128) M2C_FIELD(arg0, Vector *, 0x140).q;
    M2C_FIELD(temp_v0, Vector *, 0x20).q = (s128) M2C_FIELD(arg0, Vector *, 0x150).q;
    if (M2C_FIELD(arg0, s32 *, 0x7150) == 0) {
        goto block_2;
    }
    goto block_6;
block_2:
    if (M2C_FIELD(temp_s2, s32 *, 0x60) == 0) {
        goto block_8;
    }
    func_001DBA58(M2C_FIELD(temp_s2, s32 *, 0x60), 0x10, ((u32) (func_001DA978(M2C_FIELD(arg0, s32 *, 0x7214)))) | 0x40000000000LL);
    goto block_8;
block_6:
    if (M2C_FIELD(temp_s2, s32 *, 0x64) == 0) {
        goto block_8;
    }
    func_001DBA58(M2C_FIELD(temp_s2, s32 *, 0x64), 0x10, ((u32) (func_001DA978(M2C_FIELD(arg0, s32 *, 0x7214)))) | 0x40100000000LL);
block_8:
    temp_s1 = M2C_FIELD(temp_s2, s32 *, 0x7C);
    if (temp_s1 == 0) {
        goto block_16;
    }
    temp_v0_2 = func_00184D20(arg0 + 0x1D0, M2C_FIELD((void *)D_00528480, Vector *, 0).q);
    if (temp_v0_2 == 0) {
        goto block_11;
    }
    func_001DA890(temp_s1, M2C_FIELD(temp_v0_2, Vector *, 0x30).q);
block_11:
    if (M2C_FIELD(temp_s2, s32 *, 0x78) == 0) {
        goto block_14;
    }
    func_001DA8C0(temp_s1, 2);
    return;
block_14:
    func_001DA8C0(temp_s1, 0);
    return;
block_16:
    return;
}
