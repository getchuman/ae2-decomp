#include "common.h"
#include "m2c_macros.h"

s128 func_001B79C0(s32);
u32 func_001BE2B8(s32);
void func_001BE780(void *, s32, s16, f32, f32);
extern f32 D_003B2164[];
extern M2C_UNK D_003E01C0[];
extern M2C_UNK D_003EC2D8[];
extern f32 D_0052DE24;
extern f32 D_0052DE28;
extern M2C_UNK D_0054A8FC[];

void func_001BF080(void) {
    void *base_D_003E01C0;
    s32 value4;
    void *base_D_003B2164 = D_003B2164;
    s32 value3;
    s32 value2;
    void *base_D_0054A8FC = D_0054A8FC;
    void *temp_v1;
    s32 value1;

    value2 = (s32) base_D_0054A8FC;
    func_001BE780(value2, (((void *)D_003EC2D8)), 3, ((*(f32 *)base_D_003B2164) * D_0052DE24) + 0.5f, D_0052DE28);
    base_D_003E01C0 = D_003E01C0;
    value4 = M2C_FIELD(base_D_003E01C0, s32 *, 4);
    value3 = value4;
    value1 = value3;
    if (!((value1) & 0x6008)) {
        return;
    }
    func_001B79C0(2);
    temp_v1 = base_D_0054A8FC - 0x2C;
    switch ((M2C_FIELD(temp_v1, s32 *, 0x20))) {
    case 0:
        if (0x400 & M2C_FIELD(base_D_003E01C0, s32 *, 0)) {
            func_001BE2B8(9);
            return;
        }
        M2C_FIELD(temp_v1, u32 *, 0x24) = 1;
        func_001BE2B8(7);
        return;
    case 1:
        M2C_FIELD(temp_v1, s32 *, 0x24) = 2;
        func_001BE2B8(7);
        return;
    case 2:
        M2C_FIELD(temp_v1, s32 *, 0x24) = 3;
        func_001BE2B8(7);
        return;
    case 3:
        M2C_FIELD(temp_v1, s32 *, 0x24) = 4;
        func_001BE2B8(7);
        return;
    }
}
