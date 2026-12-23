#include "common.h"
#include "m2c_macros.h"

void func_00235DE8(s32 arg0, s32 arg1) {
    f32 value1;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x118);
    switch (temp_v1) {
    case 0x5556:
        M2C_FIELD(arg1, s128 *, 0x80) = (s128) M2C_FIELD(arg0, s128 *, 0x130);
        return;
    case 0x5558:
        value1 = M2C_FIELD(arg0, f32 *, 0x15C);
        M2C_FIELD(arg1, f32 *, 0xBC) = (f32) value1;
        return;
    case 21845:
        break;
    }
}
