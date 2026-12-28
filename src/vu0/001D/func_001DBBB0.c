#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_001DB1E8(s128 *, s32);

void func_001DBBB0(s32 self, s32 centre) {
    s128 local[4];
    s128 *matrix = &M2C_FIELD(self, s128 *, 0x30);

    if (M2C_FIELD(self, s32 *, 0x2C) != 1) {
        func_001DB1E8(local, self);
        matrix = local;
    }
    if (centre) {
        mat_apply(matrix, vec_set(0.5f, 0.5f, -0.5f, 1.0f));
    }
}
