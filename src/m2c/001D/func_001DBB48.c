#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001DBA58();
extern void *D_00536554;

void func_001DBB48(s32 arg0) {
    s32 value3;
    s32 value2;
    s32 value1;
    void *var_s0;

    var_s0 = D_00536554;
    if (var_s0 == NULL) {
        return;
    }
    do {
        if ((arg0 != 0) || (M2C_FIELD(var_s0, u32 *, 0x28) != 0)) {
            value3 = (s64) var_s0;
            func_001DBA58(value3, 0x80, (u64) ((s64) var_s0 << 0x20) >> 0x20);
            value2 = M2C_FIELD(var_s0, void **, 0);
            value1 = value2;
            var_s0 = value1;
        } else {
            var_s0 = M2C_FIELD(var_s0, void **, 0);
        }
    } while (var_s0 != NULL);
}
