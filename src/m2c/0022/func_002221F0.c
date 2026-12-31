#include "common.h"
#include "m2c_macros.h"
#include "version.h"

u8 func_00221FE8(s32, s32, s32);
extern M2C_UNK D_00516828[];

void func_002221F0(s32 arg0, s64 arg1) {
    u16 value2;
    s32 value1;
    void *base_D_00516828 = D_00516828;
    s32 temp_v0;

    value1 = (base_D_00516828);
    temp_v0 = func_00221FE8(arg0, value1, BY_VERSION(0x1DD, 0x1DC));
    value2 = M2C_FIELD(temp_v0, u16 *, 0x2F6);
    if (0 == value2) {
        if (1 == arg1) {
            M2C_FIELD(temp_v0, s16 *, 0x2F6) = 1U;
        }
    }
}
