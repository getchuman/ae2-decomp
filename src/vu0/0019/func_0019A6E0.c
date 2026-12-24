#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
typedef struct { u8 p[0x5C]; s32 on, time; f32 v; } Fade;
extern Fade D_0053C078;

void func_0019A6E0(s32 arg0, f32 arg1) {
    s32 on = arg0 & 1;

    arg1 = float_clamp(arg1, 0.0f, 1.0f);
    if (on) {
        if (D_0053C078.on == 0) {
            D_0053C078.time = 0;
            D_0053C078.on = 1;
        }
        D_0053C078.v = arg1;
    } else if (D_0053C078.on != 0) {
        D_0053C078.on = 0;
        D_0053C078.time = 0xF;
    }
}
