#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

s32 func_00281290(s128, s128);
void func_0029BC90(s32, s32, s32, f32);
s32 func_002A6480(s32, s32);
void func_002AC720(s32, f32);
void func_002C4008(void);
extern s32 D_003B20E4[];
typedef struct { u8 p0[0xC]; s32 fC; u8 p1[0x30]; f32 f40; u8 p2[0x3C]; f32 f80; } T003E01C0;
extern T003E01C0 D_003E01C0;
extern s128 D_0051F2C0;

void func_002A6680(u32 arg0) {
    s32 arg0_ = arg0;
    f32 tmp857;
    func_002C4008();
    tmp857 = D_003E01C0.f40 + D_003E01C0.f80;
    if (2.0f > tmp857)
    {
        if (0xD0 != M2C_FIELD(arg0_, s32 *, 0x510))
        {
            func_0029BC90(arg0_, 0xD0, 0xA, 1.0f);
        }
    }
    else
    {
        if (M2C_FIELD(arg0_, s32 *, 0x510) != 0xD1)
        {
            func_0029BC90(arg0_, 0xD1, 0xA, 0.2f);
        }
        M2C_FIELD(arg0_, f32 *, 0x530) = float_max(0.2f + (0.2f * tmp857), 1.0f);
    }
    if (!(D_003B20E4[0] & 0x1F))
    {
        func_00281290(D_0051F2C0, vec_add(M2C_FIELD(arg0_, s128 *, 0x5C0), pcpyld_0b(pextlw_a0(4.9999996f))));
    }
    if (0 != M2C_FIELD(arg0_, s32 *, 0x97C))
    {
        func_002AC720(arg0_, -M2C_FIELD(arg0_, f32 *, 0x398));
    }
    M2C_FIELD(arg0_, s128 *, 0x570) = 0;
    M2C_FIELD(arg0_, f32 *, 0x8F0) = (M2C_FIELD(arg0_, f32 *, 0x8F8) = 0.0f);
    if (0 != M2C_FIELD(arg0_, s32 *, 0xAD0))
    {
        if (D_003E01C0.fC > M2C_FIELD(arg0_, s32 *, 0xAD0))
        {
            func_002A6480(0, 0);
        }
    }
}
