#include "common.h"
#include "m2c_macros.h"

s16 func_001C8570(void);
u32 func_001C8658(s32, s32);

void *func_0034D408(s128 arg0) {
    s32 value1;
    void *temp_v0;

    temp_v0 = func_001C8570();
    M2C_FIELD(temp_v0, u16 *, -0x10) = 1;
    M2C_FIELD(temp_v0, u8 *, -0xD) = 0x10;
    M2C_FIELD(temp_v0, s8 *, -5) = 0;
    value1 = ((((0x10 + temp_v0))));
    M2C_FIELD(temp_v0, s8 *, -1) = 0x30;
    M2C_FIELD(temp_v0, s128 *, 0) = arg0;
    func_001C8658(value1, 3);
}
