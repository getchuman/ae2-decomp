#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
extern s32 D_00535A80;
void func_00281BC8(s32, s32, f32);

s32 func_00281C10(s32);
s32 func_00318088(s32);
s32 func_003189C0(s32) __attribute__((pure));
void func_002F9D50(u32 arg0) {

    s32 k = M2C_FIELD(arg0, s32 *, 0x88);
    s32 n = func_00318088(arg0) - 1;
    s32 h = M2C_FIELD(((k * 0x15790) + (n * 0x130)) + D_00535A80, s32 *, 0x153A8);
    u32 now = func_00281C10(h);
    switch (func_003189C0(arg0))
    {
        case 0:
            if (now != 2)
        {
            func_00281BC8(h, 2, 1.0f);
            break;
        }
            break;
        case 1:
            if (3 != now)
        {
            func_00281BC8(h, 3, 1.0f);
        }
            break;
        case 2:
            if (4 != now)
        {
            func_00281BC8(h, 4, 1.0f);
            break;
        }
        else
        {
            break;
        }
    }
}
