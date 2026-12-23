#include "common.h"
#include "m2c_macros.h"

void func_001DAC60(s32);

void func_00172590(s32 arg0, s32 arg1) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg1, s32 *, 0x734);
    switch (temp_v1) {
    case 0:
        M2C_FIELD(arg1, s32 *, 0xA60) = 1;
        return;
    case 1:
        func_001DAC60(arg0);
        return;
    }
}
