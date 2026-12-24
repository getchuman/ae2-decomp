#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "any_field.h"
s32 func_002A2A88(s32, s32);

extern s32 D_003E01C4[];

void func_002A2DA0(s32 arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0xF98);
    if (temp_v0 != NULL) {
        M2C_FIELD(arg0, s32 *, 0x948) = 0;
        M2C_FIELD(arg0, AnyField *, 0x8E0).v = vec_normalize(M2C_FIELD(temp_v0, AnyField *, 0x20).v);
        M2C_FIELD(arg0, AnyField *, 0x8F0).v = (s128) 0;
        if (D_003E01C4[0] & 0xA00) {
            func_002A2A88(0, 0);
        }
    }
}
