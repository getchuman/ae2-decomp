#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_00238A90(s32, s128);
s32 func_00249F10();
void func_0024C1D0(s32, s128);
void func_0024C240(s32, s128);
void func_0024C828(s32, s128);
extern M2C_UNK D_005141A0[];

void func_002168C8(void *arg0) {
    u8 sp[0x10];

    (*(Pair64 *)sp = *(Pair64 *)((s8 *)arg0 + 0), func_00249F10((s32) sp));
    func_0024C1D0((s32) sp, vec_set(0.06f, 0.61999f, 0.0f, 0.0f));
    func_0024C240((s32) sp, vec_set(0.835182f, 0.359548f, 0.0f, 0.0f));
    func_0024C828((s32) sp, vec_set(0.07f, 0.055f, 0.0f, 0.0f));
    func_00238A90((s32) sp, M2C_FIELD((void *)D_005141A0, s128 *, 0));
}
