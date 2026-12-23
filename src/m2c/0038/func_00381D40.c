#include "common.h"
#include "m2c_macros.h"

s32 func_00382740(s32, s32);
s32 func_00387518(s32, s32);
s32 func_003898F8(s32, s32);
typedef struct { s32 w[2]; } Words2;

void func_00381D40(s32 arg0, s32 arg1) {
    void *temp_s0;

    temp_s0 = M2C_FIELD(arg0, void **, 0);
    *(Words2 *)((temp_s0)) = *(Words2 *)((func_003898F8(arg0, func_00387518(arg0, arg1))));
    M2C_FIELD(arg0, void **, 0) = temp_s0;
    if (temp_s0 == M2C_FIELD(arg0, s128 *, 8)) {
        func_00382740(arg0, 1);
    }
    M2C_FIELD(arg0, void **, 0) = (void *) (M2C_FIELD(arg0, void **, 0) + 8);
}
