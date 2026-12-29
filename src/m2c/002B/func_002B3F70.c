#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
extern s32 D_004D5858[];
TABLE_IN_THIS_FILE(D_004D5858, 0x88);
s128 func_001A41B0(s32);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
extern s32 D_004D5858[];
extern s32 D_004D5858[];
extern M2C_UNK D_004D5858[];
s128 func_001A41B0(s32);
s32 func_001C8280(s128, f32, s32);

void func_002B3F70(s32 arg0, s32 arg1, f32 arg2) {
    if ((u32) arg1 < 0x11) {
        func_001C8280(func_001A41B0(D_004D5858[arg1 * 2]), arg2, 0);
    }
}
