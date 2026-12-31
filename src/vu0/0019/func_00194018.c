#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

void func_00194508(s128, f32, f32);
void _FntMsgReq(s32);
s32 func_00195048(s128);

void func_00194018(s128 arg0, f32 fparg0, f32 fparg1) {
    void *temp_v0;

    if (vec_is_zero(arg0) == 0) {
        temp_v0 = func_00195048(arg0);
        if (M2C_FIELD(temp_v0, s32 *, 0xC) == 0) {
            M2C_FIELD(temp_v0, s32 *, BY_VERSION(0x60, 0x58)) = 0;
            M2C_FIELD(temp_v0, s32 *, BY_VERSION(0x5C, 0x54)) = 0;
            func_00194508(arg0, fparg0, fparg1);
            _FntMsgReq((s32) temp_v0);
        }
    }
}
