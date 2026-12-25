#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
void func_0027A368(s32);
s32 func_0027FE68(s32, s32, s128);
#include "any_field.h"

s128 func_0027AE88(s32 arg0, s32 arg1, s128 arg2) {
    s128 arg2_ = arg2;
    u32 tmp31;
    s32 arg1_ = arg1;
    u32 owner = M2C_FIELD(arg0, s32 *, 0x40);
    switch (arg1_)
    {
        case 1:
            M2C_FIELD(arg0, AnyField *, 0x90).v = arg2_;
            M2C_FIELD(arg0, s32 *, 0x7C) = 2;
            M2C_FIELD(arg0, s32 *, 0x70) = owner;
            M2C_FIELD(arg0, f32 *, 0x80) = M2C_FIELD(owner, f32 *, 0x18);
            M2C_FIELD(arg0, f32 *, 0x84) = M2C_FIELD(owner, f32 *, 0x1C);
            M2C_FIELD(arg0, f32 *, 0x88) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x8C) = M2C_FIELD(owner, f32 *, 0x198);
            M2C_FIELD(arg0, f32 *, 0x48) = 1.0f;
            return 0;
        case 5:
            if (M2C_FIELD(arg0, s32 *, 8) == 0)
        {
            return 0;
        }
        {
            u32 it = M2C_FIELD(arg0, s32 *, 0x70);
            if (it != 0)
            {
                tmp31 = it;
                {
                    s128 pos = M2C_FIELD(it, AnyField *, 0x20).v;
                    M2C_FIELD(it, AnyField *, 0x20).v = vec_add_xyz(pos, M2C_FIELD(arg0, AnyField *, 0x90).v);
                    M2C_FIELD(it, u8 *, 0x14) = M2C_FIELD(arg0, s32 *, 0x7C);
                    M2C_FIELD(it, f32 *, 0x18) = M2C_FIELD(arg0, f32 *, 0x80);
                    M2C_FIELD(it, f32 *, 0x1C) = M2C_FIELD(arg0, f32 *, 0x84);
                    M2C_FIELD(it, f32 *, 0x190) = M2C_FIELD(arg0, f32 *, 0x88);
                    M2C_FIELD(it, f32 *, 0x198) = M2C_FIELD(arg0, f32 *, 0x8C);
                    func_0027FE68(it, 5, 0);
                    M2C_FIELD(it, AnyField *, 0x20).v = pos;
                    M2C_FIELD(arg0, s32 *, 0x7C) = M2C_FIELD(it, s8 *, 0x14);
                    M2C_FIELD(arg0, f32 *, 0x80) = M2C_FIELD(it, f32 *, 0x18);
                    M2C_FIELD(arg0, f32 *, 0x84) = M2C_FIELD(tmp31, f32 *, 0x1C);
                    M2C_FIELD(arg0, f32 *, 0x88) = M2C_FIELD(it, f32 *, 0x190);
                    M2C_FIELD(arg0, f32 *, 0x8C) = M2C_FIELD(it, f32 *, 0x198);
                    if (M2C_FIELD(arg0, s32 *, 0x7C) == 0)
                    {
                        M2C_FIELD(arg0, void (**)(s32, s32, s128), 0xC)(arg0, 2, 0);
                    }
                }
            }
            else
            {
                return 0;
            }
        }
            return 0;
        case 2:
            M2C_FIELD(arg0, s32 *, 8) = 0;
            M2C_FIELD(M2C_FIELD(owner, s32 *, 0x170), s32 *, 0xBC)++;
            func_0027A368(arg0);
            return 0;
        case 4:
            return 0;
    }
    return 0;
}
