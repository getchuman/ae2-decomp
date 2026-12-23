#include "common.h"
#include "m2c_macros.h"

s32 func_00383EA0(s32, s32, s32);
void func_00384100(s32, s32, s32, ...);
s32 func_00388590(s32);
void func_003887A8(s32, s32, s32, s32, s32, s32);
s32 func_003888C8(s32, s32, s32);
void func_0038D5F0(s32, s32, s32);
extern M2C_UNK D_0052AD20[];

void func_003889F8(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = func_003888C8(arg0, arg2, arg3);
    temp_s1 = temp_v0 * 4;
    temp_v0_2 = func_00383EA0(arg0, 0, temp_s1);
    M2C_FIELD(arg1, s32 *, 0x18) = temp_v0_2;
    func_003887A8(arg0, temp_v0_2, temp_v0, 4, arg2, arg3);
    if (M2C_FIELD((M2C_FIELD(arg1, s32 *, 0x18) + temp_s1), s32 *, -4) != 0) {
        func_00384100(arg0, (s32) (void *)D_0052AD20, func_00388590(arg2));
    }
    func_0038D5F0(arg0, (s32) arg1, temp_v0);
}
