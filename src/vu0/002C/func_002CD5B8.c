#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001B79C0(s32);
void func_00272058(s32, f32, f32, f32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_002A2A88(s32, s32);
void func_002C49A8(s32);
extern M2C_UNK D_0051FFE0[];

s32 func_002CD5B8(void *arg0) {
    s32 value1;
    s128 temp_v0;
    s32 var_v0;

    var_v0 = 0;
    value1 = M2C_FIELD(arg0, s32 *, 0x60);
    if (value1 <= 0) {
        temp_v0 = (s128) 0;
        func_002812C0(M2C_FIELD((void *)D_0051FFE0, s128 *, 0), vec_add_xyz(M2C_FIELD(arg0, s128 *, 0x230), vec_with_y(temp_v0, 10.0f)), (s128) 0, 2.2f);
        func_00272058(0x14, 1.7f, 15.0f, 0.5f);
        func_001B79C0(0x179);
        func_002A2A88(0, 0);
        func_002C49A8((s32) arg0);
        return 1;
    }
    return var_v0;
}
