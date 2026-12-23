#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_00238A90(s32, s128);
s32 func_00249F10();
void func_0024C1D0(s32, s128);
void func_0024C240(s32, s128);
void func_0024C828(s32, s128);
extern M2C_UNK D_005141B0[];

void func_00216988(void *arg0) {
    u8 sp[0x10];

    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp));
    func_0024C1D0((s32) sp, vec_set(0.07f, 0.119999f, 0.0f, 0.0f));
    func_0024C240((s32) sp, vec_set(0.831494f, 0.750472f, 0.0f, 0.0f));
    func_0024C828((s32) sp, vec_set(0.05f, 0.134999f, 0.0f, 0.0f));
    func_00238A90((s32) sp, M2C_FIELD((void *)D_005141B0, s128 *, 0));
}
