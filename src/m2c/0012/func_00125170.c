#include "common.h"
#include "m2c_macros.h"

s64 strcmp(void *, s32);
extern M2C_UNK D_004E7390[];
extern M2C_UNK D_00534120[];
extern M2C_UNK D_00534128[];

s32 func_00125170(s32 arg0, s32 arg1, s32 arg2) {
    s8 value2;
    u32 value1;
    void *base_D_004E7390 = D_004E7390;
    if (strcmp((s128) arg1, (s32) base_D_004E7390) == 0) {
        return (s32) M2C_FIELD((arg0 + arg2), s8 *, 0);
    } else {
        value1 = (s128) arg1;
        if (0 == strcmp(value1, (s32) (void *)D_00534120)) {
            return (s32) (M2C_FIELD((arg2 + arg0), s8 *, 0x10));
        } else {
            if (strcmp((s128) arg1, (s32) (void *)D_00534128) == 0) {
                value2 = M2C_FIELD((arg2 + arg0), s8 *, 0x20);
                return (s32) (value2);
            } else {
                return 0;
            }
        }
    }
}
