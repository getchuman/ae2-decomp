#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_002FBFE8(s32, s32, s32);
void func_003015C0(s32, s128, s32, s32, s32, f32);

void func_002FE648(s32 arg0, s32 arg1, f32 fparg0, f32 fparg1)
{
    s32 available = 0x11;
    s32 next;
    s32 flags;

    if (func_002FBFE8(arg0, M2C_FIELD(arg0, s32 *, 0x730), -1) == -1) {
        available = 1;
    }
    next = func_002FBFE8(arg0, M2C_FIELD(arg0, s32 *, 0x730), 1);
    flags = available & 0x10;
    if (next != -2) {
        flags = available;
    }
    func_003015C0(arg0, vec_set(fparg0, fparg1, 1.0f, 1.0f), 0, flags, arg1, 0.83203125f);
}
