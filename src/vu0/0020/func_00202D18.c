#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 func_0019F128(s128);
s32 func_0019F340(void);
s32 func_00201AD8(s32, s128);
extern s128 D_00512840;
extern s128 D_00512850;
extern s128 D_00512860;
extern s128 D_00512870;

void func_00202D18(s32 arg0) {
    s32 temp_s0;

    temp_s0 = func_00201AD8(arg0, 0);
    func_0019F340();
    M2C_FIELD(temp_s0, s128 *, 0) = func_0019F128(D_00512840);
    M2C_FIELD(temp_s0, s128 *, 0x10) = func_0019F128(D_00512850);
    M2C_FIELD(temp_s0, f32 *, 0x20) = low_float(func_0019F128(D_00512860));
    M2C_FIELD(temp_s0, f32 *, 0x24) = low_float(func_0019F128(D_00512870));
}
