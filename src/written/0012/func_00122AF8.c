#include "common.h"
#include "m2c_macros.h"

void func_001FE640(s32, s32, s32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 func_002020C8(s32, s128, f32);
s128 func_00207D60(s32);

typedef struct { s32 w[8]; } Words8;
typedef union { Words8 data; s128 first; } Params;

s32 func_00122AF8(s32 arg0) {
    s32 owner = func_001FEE50(arg0);
    s32 p = func_001FEE58(arg0);
    s32 source = func_001FEE58(arg0);
    s32 r = 0;
    Params g;
    /* Match the saved parameter cursor. */
    register Params *q __asm__("$18") = &g;
    s32 mode, object;
    s128 value;
    s32 obj;

    g.data = *(Words8 *)source;
    obj = g.data.w[4];

    /* Match the order of the object load and the flag initialization. */
    __asm__ volatile("" : : "r"(obj));
    if (obj != 0) {
        r = func_002020C8(obj, func_00207D60(func_001FE678(owner)), 3.0f);
    }
    if (r) {
        func_001FE640(owner, q->data.w[4], 0);
        return 2;
    }
    object = q->data.w[4];
    value = q->first;
    mode = q->data.w[5];
    M2C_FIELD(p, s32 *, 0x10) = object;
    M2C_FIELD(p, s128 *, 0) = value;
    M2C_FIELD(p, s32 *, 0x14) = mode;
    M2C_FIELD(p, s32 *, 0x1C) = -1;
    M2C_FIELD(p, s32 *, 0x18) = 0;
    M2C_FIELD(p, s32 *, 0x44) = 0;
    M2C_FIELD(p, s32 *, 0x24) = 0;
    return 1;
}
