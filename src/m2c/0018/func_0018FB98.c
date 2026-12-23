#include "common.h"
#include "m2c_macros.h"

s32 func_0018F0B0(s32);
f64 func_003818F8(s32, s32);
void func_00381B50(s32, f64);

s32 func_0018FB98(s32 arg0) {
    void *temp_v0;

    temp_v0 = func_0018F0B0((s32) (func_003818F8(arg0, 1)));
    func_00381B50(arg0, (f64) (M2C_FIELD(temp_v0, f32 *, 0x50)));
    func_00381B50(arg0, (f64) (M2C_FIELD(temp_v0, f32 *, 0x54)));
    func_00381B50(arg0, (f64) (M2C_FIELD(temp_v0, f32 *, 0x58)));
    return 3;
}
