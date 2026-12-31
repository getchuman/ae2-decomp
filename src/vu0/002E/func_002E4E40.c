#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 effect_make_turned(s128, s128, s128, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 effect_make_turned_inline(s128 a0, s128 a1, s128 a2, f32 a3) { return effect_make_turned(a0, a1, a2, a3); }
void func_002E8A88(s32, s32, s32);
void func_002EA278(s32, s32);
void func_002EA358(s32);
void func_002EA360(s32, s32);
void func_002EA3B0(s32);
void func_00318410(s32);
s32 func_0031EE88(void);
extern M2C_UNK D_004D9EC8[];
extern M2C_UNK D_005216C0[];
extern void *D_00535A80;

s32 func_002E4E40(s32 arg0, u32 arg1, s32 arg2, u32 arg3) {
    s128 tmp30;

    s32 arg3_ = arg3;
    s32 arg0_ = arg0;
    s32 arg1_ = arg1;
    s32 tmp33;
    if (0 == M2C_FIELD(D_00535A80, s32 *, 0xC0))
    {
        tmp33 = 0 != func_0031EE88();
        if (tmp33)
        {
            goto block_3;
        }
        goto block_6;
        block_3:
        block_4:
        func_002EA278(arg0_, arg3_);
        goto block_15;
        block_6:
        if (M2C_FIELD(arg3_, s32 *, 0x34) == 0)
        {
            goto block_9;
        }
        if (1 == M2C_FIELD(arg3_, s32 *, 0x34))
        {
            goto block_11;
        }
        return 0;
        block_9:
        M2C_FIELD(arg2, s32 *, 0x10) = (0x80 | M2C_FIELD(arg2, s32 *, 0x10)) & (~0x40);
        M2C_FIELD(arg2, s32 *, 8) &= ~3;
        M2C_FIELD(arg2, f32 *, 0x24) = 0.0f;
        M2C_FIELD(arg0_, s32 *, 0x34) &= 0x89C5E08C;
        M2C_FIELD(arg1_, s32 *, 0xD8) &= ~0xE;
        M2C_FIELD(M2C_FIELD(M2C_FIELD(D_004D9EC8, void **, 0), void **, 0x84), s32 *, 0x88) &= ~4;
        M2C_FIELD(arg3_, s32 *, 0x44) = 1;
        func_00318410(M2C_FIELD(((void *) D_004D9EC8) + (M2C_FIELD(arg0_, s32 *, 0x44) * 4), s32 *, 0));
        func_002EA358(arg1_);
        tmp30 = M2C_FIELD(arg1_, s128 *, 0x80);
        effect_make_turned_inline(M2C_FIELD(D_005216C0, s128 *, 0), vec_with_y(tmp30, 8.9999991f + M2C_FIELD(arg1_, f32 *, 0x84)), 0, 1.0f);
        M2C_FIELD(arg3_, s32 *, 0x34) = 1;
        goto block_15;
        block_11:
        func_002EA360(arg0_, arg1_);
        func_002EA3B0(arg1_);
        tmp33 = -1;
        if (1 == M2C_FIELD(arg3_, s32 *, 0x28))
        {
            tmp33 = 0;
        }
        if (2 == M2C_FIELD(arg3_, s32 *, 0x28))
        {
            tmp33 = 1;
        }
        if (tmp33 < 0)
        {
            goto block_13;
        }
        func_002E8A88(tmp33, arg0_, arg1_);
        block_13:
        if (M2C_FIELD(arg2, f32 *, 0x24) != M2C_FIELD(arg2, f32 *, 0x2C))
        {
            goto block_16;
        }
        M2C_FIELD(arg2, s32 *, 0x10) &= ~0x80;
        M2C_FIELD(arg0_, s32 *, 0x34) = 0xFFFBFFFF & M2C_FIELD(arg0_, s32 *, 0x34);
        func_002EA278(arg0_, arg3_);
        block_15:
        block_16:
        return 0;
    }
    else
    {
        goto block_4;
    }
}
