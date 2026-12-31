#include "common.h"
#include "version.h"
#include "m2c_macros.h"

void func_001940C0(s128, f32, f32);
void func_00194018(s128, f32, f32);
f32 func_00197890(s128);
void func_00194860(s128, s32, s32);
void func_001948F8(s128, s32, s32);
void func_00194930(s128, f32);
void func_00194AB0(s128);
s32 heap_alloc_end(s32, s32, s32);
s128 func_002EFAB8(void);
void func_0031A760(void);
void func_0031C920(void);
void func_0031D258(s32, s32, s32);
void func_0031D518(s32, s32);
void func_0031D670(s32, s32);
void func_0031E8D8(s32);
extern M2C_UNK D_005246F0[];
extern M2C_UNK D_00524700[];
extern M2C_UNK D_00524738[];
extern s32 D_00534618;
extern void *D_00535A80;
extern M2C_UNK D_00535C18[];
extern s32 D_00535C38;

void func_0031A5B8(void) {
    s32 temp_a0;
    s32 var_v1;
    void *var_v0;

    D_00535C38 = heap_alloc_end(0x37E0, (s32) (void *)D_005246F0, D_00534618);
    func_0031A760();
    var_v1 = 1;
    var_v0 = D_00535C38 + 0x3730;
    do {
        var_v1 -= 1;
        M2C_FIELD(var_v0, s32 *, 0xC) = 0;
        M2C_FIELD(var_v0, s32 *, 0x10) = 0;
        M2C_FIELD(var_v0, s32 *, 0x14) = 0;
        M2C_FIELD(var_v0, s32 *, 0x18) = 0;
        M2C_FIELD(var_v0, s32 *, -0x1C) = 0;
        M2C_FIELD(var_v0, s32 *, -0x18) = 0;
        M2C_FIELD(var_v0, s32 *, -4) = 0;
        M2C_FIELD(var_v0, s32 *, 0) = 0;
        var_v0 += 0x40;
    } while (var_v1 >= 0);
    M2C_MEMBER(D_00535C38, s32 *, 0x34) = -1;
    M2C_MEMBER(D_00535C38, s32 *, 0x38) = -1;
    M2C_MEMBER(D_00535C38, s32 *, 0x24) = 0;
    M2C_MEMBER(D_00535C38, s32 *, 0x28) = 0;
    func_0031C920();
    M2C_MEMBER(D_00535C38, s32 *, 0x50) = -1;
    M2C_MEMBER(D_00535C38, s32 *, 0x3C) = -1;
    M2C_MEMBER(D_00535C38, s32 *, 0x30) = 0;
    M2C_MEMBER(D_00535C38, s32 *, 0x20) = 0;
    M2C_MEMBER(D_00535C38, s32 *, 0x48) = 0;
    M2C_MEMBER(D_00535C38, s32 *, 0x4C) = 0;
    M2C_MEMBER(D_00535C38, s32 *, 0x5C) = 0;
    M2C_MEMBER(D_00535C38, s32 *, 0x60) = 0;
    M2C_MEMBER(D_00535C38, s32 *, 0x40) = 0;
    func_0031E8D8(D_00535C38);
    func_0031D258((s32) (void *)D_00524700, (s32) (void *)D_00535C18, D_00535C38 + 0x74);
    func_0031D518((s32) (void *)D_00524738, D_00535C38 + 0x74);
    func_0031D670((s32) (void *)D_00524738, D_00535C38 + 0x74);
    temp_a0 = M2C_FIELD(D_00535A80, s32 *, 0xA0);
    if ((temp_a0 == 1) || (temp_a0 == 3)) {
#ifdef VERSION_SCPS_15025
        func_00194018(func_002EFAB8(), 0.75f - func_00197890(func_002EFAB8()) * 0.6f, 0.18f);
#else
        func_001940C0(func_002EFAB8(), 0.75f, 0.19f);
#endif
        func_00194AB0(func_002EFAB8());
        func_00194860(func_002EFAB8(), 0, 7);
        func_001948F8(func_002EFAB8(), 0, 9);
        func_00194930(func_002EFAB8(), 0.6f);
    }
    M2C_MEMBER((void *) D_00535C38, s32 *, 0x37D4) = 0;
    M2C_MEMBER((void *) D_00535C38, s32 *, 0x37CC) = -1;
    M2C_MEMBER((void *) D_00535C38, s32 *, 0x37D0) = -1;
}
