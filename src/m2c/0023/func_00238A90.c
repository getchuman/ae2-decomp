#include "common.h"
#include "m2c_macros.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_00238310(s32);
s32 func_00249F10();
s32 func_0024B0B8(s32);
void func_0024CEA8(s32, s128);

void func_00238A90(void *arg0, s128 arg1) {
    u8 sp[0x10];
    s32 temp_s0;

    if ((*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp)) == 1) {
        temp_s0 = func_0024B0B8((s32) sp);
        func_00238310((s32) sp);
        M2C_FIELD(temp_s0, s128 *, 0x220) = arg1;
        func_0024CEA8((s32) sp, arg1);
    }
}
