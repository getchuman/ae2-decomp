#include "common.h"
#include "m2c_macros.h"

s32 func_00382740(s32, s32);
typedef struct { s32 w[2]; } Words2;

void func_00381488(s32 arg0, s32 arg1, s32 arg2) {
    s32 value1;
    void *temp_v1;

    temp_v1 = M2C_FIELD(arg0, void **, 0);
    value1 = M2C_FIELD(arg0, s32 *, 8);
    *(Words2 *)((temp_v1)) = *(Words2 *)((arg1));
    if (temp_v1 == value1) {
        func_00382740(arg0, 1);
    }
    M2C_FIELD(arg0, void **, 0) = (void *) (M2C_FIELD(arg0, void **, 0) + 8);
}
