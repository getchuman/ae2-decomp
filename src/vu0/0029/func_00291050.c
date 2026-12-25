#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { u8 p[0x58]; s8 on; u8 q[0x77]; } Slot;
typedef struct { f32 a, b; s32 c; s32 id[3]; s32 u[2]; s128 at[3]; } State;
s128 func_0028EF18(Slot *, s32, s128);
void func_00327198(s32);
s128 func_003271E0(s32) __attribute__((pure));
s32 func_00327200(s32);
extern s32 D_003B2104[];
extern s32 D_005358A0;
extern s32 D_005358A4;
extern Slot D_005DC020[];
extern State D_005DF420;

s128 func_00291050(u32 arg0) {
    s32 arg0_ = arg0;
    s32 tmp39;
    s32 tmp77;
    s32 tmp72;
    for (tmp72 = 0; tmp72 < 64; tmp72++)
    {
        if (D_005DC020[tmp72].on != 0)
        {
            func_0028EF18(&D_005DC020[tmp72], arg0_, 0);
        }
    }
    if (D_005358A4 != 0)
    {
        D_005358A0 = -1;
        D_005358A4--;
    }
    tmp77 = arg0_;
    if (5 == arg0_)
    {
        if (0 == D_003B2104[0])
        {
            D_005DF420.a = float_max(D_005DF420.a - 1.0f, 0.0f);
            if (D_005DF420.a == 0.0f)
            {
                D_005DF420.c = 0;
            }
            D_005DF420.b = float_min(3.0f * (0.008333333f * D_005DF420.a), 10.0f);
        }
        for (tmp39 = 0; tmp39 < 3; tmp39++)
        {
            if (0 != func_00327200(D_005DF420.id[tmp39]))
            {
                if (0 < D_005DF420.id[tmp39])
                {
                    func_00327198(D_005DF420.id[tmp39]);
                }
                D_005DF420.id[tmp39] = -1;
            }
            else
            {
                D_005DF420.at[tmp39] = func_003271E0(D_005DF420.id[tmp39]);
            }
        }
    }
    if (tmp77 == 2)
    {
        for (tmp77 = 0; 3 > tmp77; tmp77++)
        {
            if (D_005DF420.id[tmp77] > 0)
            {
                func_00327198(D_005DF420.id[tmp77]);
                D_005DF420.id[tmp77] = -1;
            }
        }
    }
    return 0;
}
