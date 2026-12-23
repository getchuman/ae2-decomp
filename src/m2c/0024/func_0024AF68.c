#include "common.h"
#include "m2c_macros.h"

void func_0024A888(s32);
void func_0024A950(s32);
void func_0024AEE8(s32);
extern f32 D_0052F15C;

void func_0024AF68(s32 arg0) {
    f32 temp_f1;

    temp_f1 = M2C_FIELD(arg0, f32 *, 0x134);
    M2C_FIELD(arg0, f32 *, 0x134) = (f32) (temp_f1 + ((M2C_FIELD(arg0, f32 *, 0x130) - temp_f1) * D_0052F15C));
    func_0024A888(arg0);
    func_0024AEE8(arg0);
    func_0024A950(arg0);
}
