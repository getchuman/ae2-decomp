#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "globals/D_0053C078.h"

void func_0019A6E0(s32 arg0, f32 arg1) {
    s32 on = arg0 & 1;

    arg1 = float_clamp(arg1, 0.0f, 1.0f);
    if (on) {
        if (D_0053C078.unk5C == 0) {
            D_0053C078.time = 0;
            D_0053C078.unk5C = 1;
        }
        D_0053C078.unk64 = arg1;
    } else if (D_0053C078.unk5C != 0) {
        D_0053C078.unk5C = 0;
        D_0053C078.time = 0xF;
    }
}
