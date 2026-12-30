#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "globals/D_003B20A0.h"

void func_001C9D38(s32, s32, s128);
void func_002C3A20(s32);
s8 func_002C3A70(s8);

s32 func_002A4660(s32 obj) {
    if (M2C_FIELD(obj, s32 *, 0x364) == 0x2E) {
        return 1;
    }
    if (D_003B20A0.type == 6 || D_003B20A0.type == 0x1A || D_003B20A0.type == 0x1C) {
        return 1;
    }

    M2C_FIELD(obj, s32 *, 0x364) = 0x2E;
    func_002C3A20(1);
    if (D_003B20A0.type == 1) {
        func_001C9D38(1, 99999999, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    }
    M2C_FIELD(obj, s8 *, 0x371) = 1;
    func_002C3A70(0);
    return 0;
}
