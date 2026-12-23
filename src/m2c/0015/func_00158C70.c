#include "common.h"
#include "m2c_macros.h"

void func_00137AE0(s32, void *);
void func_0013D420(s32, s128, s128, s128);
void func_00158C10(s32);
extern s128 D_004F1580[];
extern s128 D_004F1590[];
extern s128 D_004F15A0[];

f32 func_00158C70(void *arg0) {
    s32 value3;
    s32 value2;
    s32 value1;
    void *base_D_004F1580 = D_004F1580;
    s32 temp_s1;

    value3 = M2C_FIELD(arg0, s32 *, 0);
    temp_s1 = value3;
    func_0013D420(temp_s1, (*(s128 *)base_D_004F1580), D_004F1590[0], D_004F15A0[0]);
    func_00158C10(arg0);
    M2C_FIELD(arg0, u32 *, 0x440) = 1;
    M2C_FIELD(arg0, u32 *, 0x418) = 1;
    value2 = M2C_FIELD(arg0, s32 *, 0x370);
    value1 = (s128) value2;
    func_00137AE0(temp_s1, value1);
}
