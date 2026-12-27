#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_001C9D38(s32, s32, s128);
void func_002C3A20(s32);
s8 func_002C3A70(s8);

typedef struct { u8 p0[0x78]; s32 f78; } T003B20A0;
extern T003B20A0 D_003B20A0;

s32 func_002A4660(s32 obj) {
    if (M2C_FIELD(obj, s32 *, 0x364) == 0x2E) {
        return 1;
    }
    if (D_003B20A0.f78 == 6 || D_003B20A0.f78 == 0x1A || D_003B20A0.f78 == 0x1C) {
        return 1;
    }

    M2C_FIELD(obj, s32 *, 0x364) = 0x2E;
    func_002C3A20(1);
    if (D_003B20A0.f78 == 1) {
        func_001C9D38(1, 99999999, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
    }
    M2C_FIELD(obj, s8 *, 0x371) = 1;
    func_002C3A70(0);
    return 0;
}
