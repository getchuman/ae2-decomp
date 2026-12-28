#include "common.h"
#include "m2c_macros.h"
#include "globals/D_005486B8.h"

void func_001B8D70(s32, s32);
void func_0037DF30(void);
s32 func_0037DF80(s32);
void func_0037E030(s32);
s32 func_003A3920(s32);
extern M2C_UNK D_00540680[];

s32 func_001B8DC8(void) {
    u8 sp[0x10];
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;

    func_0037DF30();
    D_005486B8.base = func_003A3920(0x8000);
    M2C_FIELD(sp, s32 *, 0x8) = D_005486B8.base;
    M2C_FIELD(sp, s32 *, 0x0) = 0;
    M2C_FIELD(sp, s32 *, 0x4) = 0x10400;
    M2C_FIELD(sp, s32 *, 0xC) = 0x8000;
    D_005486B8.unk1C = func_0037DF80((s32) sp) == 0;
    if (D_005486B8.unk1C == 0) return -1;
    M2C_FIELD(sp, s32 *, 0x4) = 0x10400;
    M2C_FIELD(sp, s32 *, 0xC) = 0x8000;
    M2C_FIELD(sp, s32 *, 0x8) = D_005486B8.base + 0x200;
    M2C_FIELD(sp, s32 *, 0x0) = 1;
    D_005486B8.unk20 = func_0037DF80((s32) sp) == 0;
    if (D_005486B8.unk20 == 0) return -1;
    func_0037E030(8);
    func_001B8D70((s32) (void *)D_00540680, 0x8000);
    D_005486B8.state = 1;
    D_005486B8.total = 0;
    return 0;
}
