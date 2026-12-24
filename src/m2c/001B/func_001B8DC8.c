#include "common.h"
#include "m2c_macros.h"

void func_001B8D70(s32, s32);
void func_0037DF30(void);
s32 func_0037DF80(s32);
void func_0037E030(s32);
s32 func_003A3920(s32);
extern M2C_UNK D_00540680[];
typedef struct { s32 f0; u8 p0[0x14]; s32 f18; s32 f1C; s32 f20; s32 f24; } T005486B8;
extern T005486B8 D_005486B8;

s32 func_001B8DC8(void) {
    u8 sp[0x10];
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_v0;

    func_0037DF30();
    D_005486B8.f18 = func_003A3920(0x8000);
    M2C_FIELD(sp, s32 *, 0x8) = D_005486B8.f18;
    M2C_FIELD(sp, s32 *, 0x0) = 0;
    M2C_FIELD(sp, s32 *, 0x4) = 0x10400;
    M2C_FIELD(sp, s32 *, 0xC) = 0x8000;
    D_005486B8.f1C = func_0037DF80((s32) sp) == 0;
    if (D_005486B8.f1C == 0) return -1;
    M2C_FIELD(sp, s32 *, 0x4) = 0x10400;
    M2C_FIELD(sp, s32 *, 0xC) = 0x8000;
    M2C_FIELD(sp, s32 *, 0x8) = D_005486B8.f18 + 0x200;
    M2C_FIELD(sp, s32 *, 0x0) = 1;
    D_005486B8.f20 = func_0037DF80((s32) sp) == 0;
    if (D_005486B8.f20 == 0) return -1;
    func_0037E030(8);
    func_001B8D70((s32) (void *)D_00540680, 0x8000);
    D_005486B8.f0 = 1;
    D_005486B8.f24 = 0;
    return 0;
}
