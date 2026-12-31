#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "globals/D_005DF420.h"
#include "game.h"
#include "version.h"
typedef struct { u8 p[0x58]; s8 on; u8 q[0x77]; } Slot;
s128 item_message(Slot *, s32, s128);
void func_00327198(s32);
s128 func_003271E0(s32) __attribute__((pure));
s32 func_00327200(s32);
extern s32 D_005358A0;
extern s32 D_005358A4;
extern Slot D_005DC020[];

s128 items_message(u32 arg0) {
    s32 arg0_ = arg0;
    s32 tmp39;
    s32 tmp77;
    s32 tmp72;
    for (tmp72 = 0; tmp72 < 64; tmp72++)
    {
        if (D_005DC020[tmp72].on != 0)
        {
            item_message(&D_005DC020[tmp72], arg0_, 0);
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
        if (0 == D_003B20A0.pause)
        {
            D_005DF420.unk0 = float_max(D_005DF420.unk0 - 1.0f, 0.0f);
            if (D_005DF420.unk0 == 0.0f)
            {
                D_005DF420.unk8 = 0;
            }
            D_005DF420.unk4 = float_min(3.0f * ((1.0f / FRAMES(120)) * D_005DF420.unk0), 10.0f);
        }
        for (tmp39 = 0; tmp39 < 3; tmp39++)
        {
            if (0 != func_00327200(D_005DF420.unkC[tmp39]))
            {
                if (0 < D_005DF420.unkC[tmp39])
                {
                    func_00327198(D_005DF420.unkC[tmp39]);
                }
                D_005DF420.unkC[tmp39] = -1;
            }
            else
            {
                D_005DF420.unk20[tmp39] = func_003271E0(D_005DF420.unkC[tmp39]);
            }
        }
    }
    if (tmp77 == 2)
    {
        for (tmp77 = 0; 3 > tmp77; tmp77++)
        {
            if (D_005DF420.unkC[tmp77] > 0)
            {
                func_00327198(D_005DF420.unkC[tmp77]);
                D_005DF420.unkC[tmp77] = -1;
            }
        }
    }
    return 0;
}
