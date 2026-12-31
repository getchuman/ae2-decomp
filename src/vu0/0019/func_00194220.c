#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00194508(s128, f32, f32);
void _FntMsgReq(s32);
s32 func_00195048(s128);

void func_00194220(s128 arg0, f32 fparg0, f32 fparg1) {
    void *temp_v0;

    if (vec_is_zero(arg0) == 0) {
        temp_v0 = func_00195048(arg0);
        if (M2C_FIELD(temp_v0, s32 *, 0xC) == 0) {
#ifdef VERSION_SCPS_15025
            M2C_FIELD(temp_v0, s32 *, 0x54) = 1;
            M2C_FIELD(temp_v0, s32 *, 0x58) = 0;
#else
            M2C_FIELD(temp_v0, f32 *, 0x40) = fparg0;
            M2C_FIELD(temp_v0, s32 *, 0x5C) = 1;
            M2C_FIELD(temp_v0, s32 *, 0x60) = 0;
            M2C_FIELD(temp_v0, f32 *, 0x44) = fparg1;
#endif
            func_00194508(arg0, fparg0, fparg1);
            _FntMsgReq((s32) temp_v0);
        }
    }
}
