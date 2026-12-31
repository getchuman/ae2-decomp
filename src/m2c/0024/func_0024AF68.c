#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void func_0024A888(s32);
void func_0024A950(s32);
void func_0024AEE8(s32);

void func_0024AF68(s32 arg0) {
    f32 temp_f1;

    temp_f1 = M2C_FIELD(arg0, f32 *, BY_VERSION(0x134, 0x124));
    M2C_FIELD(arg0, f32 *, BY_VERSION(0x134, 0x124)) = (f32) (temp_f1 + ((M2C_FIELD(arg0, f32 *, BY_VERSION(0x130, 0x120)) - temp_f1) * 0.1f));
    func_0024A888(arg0);
    func_0024AEE8(arg0);
    func_0024A950(arg0);
}
