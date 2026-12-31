#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E12A0[];

void arr_set_matrix(s32 arg0, s32 arg1) {
    void *temp_v0;

    if (arg0 >= 0) {
        temp_v0 = (void *)D_005E12A0 + (arg0 * 0x90);
        M2C_FIELD(temp_v0, s64 *, 0x50) = (s64) M2C_FIELD(arg1, s64 *, 0);
        M2C_FIELD(temp_v0, s64 *, 0x58) = (s64) M2C_FIELD(arg1, s64 *, 8);
        M2C_FIELD(temp_v0, s64 *, 0x60) = (s64) M2C_FIELD(arg1, s64 *, 0x10);
        M2C_FIELD(temp_v0, s64 *, 0x68) = (s64) M2C_FIELD(arg1, s64 *, 0x18);
        M2C_FIELD(temp_v0, s64 *, 0x70) = (s64) M2C_FIELD(arg1, s64 *, 0x20);
        M2C_FIELD(temp_v0, s64 *, 0x78) = (s64) M2C_FIELD(arg1, s64 *, 0x28);
        M2C_FIELD(temp_v0, s64 *, 0x80) = (s64) M2C_FIELD(arg1, s64 *, 0x30);
        M2C_FIELD(temp_v0, s64 *, 0x88) = (s64) M2C_FIELD(arg1, s64 *, 0x38);
    }
}
