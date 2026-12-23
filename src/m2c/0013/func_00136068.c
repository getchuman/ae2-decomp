#include "common.h"
#include "m2c_macros.h"

f32 func_001A2C40(f32);
f64 func_003818F8();
M2C_UNK func_00381B50();

s32 func_00136068(s32 arg0) {
    func_00381B50(arg0, ((f64) func_001A2C40(((f32) func_003818F8(arg0, 1)) - 1.5707963f)));
    return 1;
}
