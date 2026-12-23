#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0013E6E8(s32, s128);
void func_0013E708(s32, s128);
void func_0013E710(s32, s128);
void func_0013E848(s32, s128);
void func_0013EB08(s32, s128, s32, s32, s32, f32, f32, f32);
void func_0013ECF8(s32, f32, f32, f32, f32);
void func_0013EE38(s32, s128, s128);
s128 func_0017C778(void);
s128 func_001B79C0(s32);
extern M2C_UNK D_004F3E40[];

void func_001682C8(s32 arg0, s128 arg1, f32 fparg0, f32 fparg1, f32 fparg2, f32 fparg3) {
    s128 temp_a1;
    s32 temp_s1;

    temp_s1 = arg0 + 0x3F0;
    func_0013E708(temp_s1, vec_only_y(10.0f));
    func_0013E710(temp_s1, vec_only_y(10.0f));
    func_0013E6E8(temp_s1, func_0017C778());
    temp_a1 = (s128) 0;
    func_0013E848(temp_s1, vec_with_y(temp_a1, 1.0f));
    func_0013EB08(temp_s1, arg1, 0, 0, 0, fparg1, fparg2, 0.0f);
    func_0013EE38(temp_s1, (s128) 0, M2C_FIELD((void *)D_004F3E40, s128 *, 0));
    if (fparg0 != 0.0f) {
        func_0013ECF8(temp_s1, fparg0, 0.0f, fparg3, 0.0f);
    }
    func_001B79C0(0x1C0);
}
