#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004D9EC8[];

void func_00318388(s32 arg0) {
    void *base_D_004D9EC8 = D_004D9EC8;
    s32 value3;
    s32 value2;
    s32 value1;
    s32 var_a1;
    void *temp_v1;
    void *var_a2;

    var_a2 = base_D_004D9EC8 + 4;
    for (var_a1 = 0; var_a1 < 10; var_a1++) {
        value1 = (M2C_FIELD(var_a2, void **, 0));
        temp_v1 = value1;
        var_a2 += 4;
        M2C_FIELD(temp_v1, s32 *, 0xF8) = arg0;
        M2C_FIELD(temp_v1, s32 *, 0xE0) = arg0;
        value2 = M2C_FIELD(temp_v1, s32 *, 0xB8);
        M2C_FIELD(temp_v1, s32 *, 0xB8) = (s32) (~6 & value2);
    }
}
