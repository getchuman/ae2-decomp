#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s32 w[4]; } Words4;
s32 object_find(s128);
s32 func_001FEE58(s32) __attribute__((pure));

s32 monkey_base_gondola_start(s32 arg0) {
    union { Words4 data; s128 value; } temp;
    s32 work = func_001FEE58(arg0);
    s32 id;

    temp.data = *(Words4 *)func_001FEE58(arg0);
    id = object_find(temp.value);
    M2C_MEMBER(work, u32 *, 4) = 0;
    M2C_MEMBER(work, s32 *, 8) = 0;
    M2C_MEMBER(work, s32 *, 0) = id;
    return 1;
}
