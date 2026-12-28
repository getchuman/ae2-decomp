#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
typedef enum { E32_LOW = -0x7FFFFFFF, E32_HIGH = 0x7FFFFFFF } E32;

s128 func_001383B8(s32);
void func_00138408(s32, s128);
s32 func_00139AB0(s32);
void func_00139AE0(s32);
s32 func_00142A70(s128);
s32 func_00143218(s32);
s32 func_00143570(s32, s32);
void func_001438D0(s32);
void func_00143B38(s32);
void func_00143CA8(s32);
void func_00143EF0(s32);
void func_00144138(s32);
void func_00144280(s32);
void func_00144658(s32);
void func_0017CA68(s32, s32);
s32 func_0017FF10(s128, s32);
s128 func_0028A338(void);
f32 func_0028A348(void);

void func_0013FFE8(s32 arg0, s32 arg1) {
    s128 side_;
    f32 sp0_x;
    s128 temp_v0;
    s128 temp_v0_2;
    s32 temp_a0;
    s32 var_v0;
    void *temp_s2;

    temp_s2 = M2C_FIELD(arg1, void **, 0);
    if (M2C_FIELD(arg1, E32 *, 4) != 0) {
        M2C_FIELD(temp_s2, s32 *, 0x894) = 0;
    }
    M2C_FIELD(arg1, s32 *, 0x428) = func_00143218(arg1);
    temp_a0 = M2C_FIELD(arg1, E32 *, 4);
    if ((temp_a0 == 1) || (temp_a0 == 4) || (temp_a0 == 6) || (temp_a0 == 2)) {
        if (M2C_FIELD(arg1, s32 *, 0x4C0) == 0) {
            side_ = func_001383B8((s32) temp_s2);
            sp0_x = vec_x(vec_distance(side_, func_0028A338()));
            var_v0 = (!(sp0_x < func_0028A348())) ? 0 : 1;
            if ((var_v0 != 0) && (func_0017FF10(func_0028A338(), 2) != 0)) {
                M2C_FIELD(arg1, s32 *, 0x4C0) = 1;
                func_0017CA68(arg1 + 4, 9);
                return;
            }
        }
    }
    if (M2C_FIELD(arg1, E32 *, 4) != 9) {
        func_00144658(arg1);
    }
    func_00143B38(arg1);
    if (low_float(prot3w(func_001383B8((s32) temp_s2))) < 100.0f) {
        func_00139AE0((s32) temp_s2);
        temp_v0 = func_001383B8((s32) temp_s2);
        func_00138408((s32) temp_s2, vec_with_y(temp_v0, 100.0f));
    }
    if ((func_00139AB0((s32) temp_s2) == 0) && (low_float(prot3w(func_001383B8((s32) temp_s2))) > 100.0f)) {
        temp_v0_2 = func_001383B8((s32) temp_s2);
        func_00138408((s32) temp_s2, vec_with_y(temp_v0_2, 100.0f));
    }
    func_00143EF0(arg1);
    if (((u32) (M2C_FIELD(arg1, E32 *, 4) - 5) >= 3U) && (func_00143570(arg1, func_00142A70(func_001383B8((s32) temp_s2))) != 0)) {
        func_0017CA68(arg1 + 4, 7);
        return;
    }
    func_00144138(arg1);
    func_00144280(arg1);
    if ((u32) (M2C_FIELD(arg1, E32 *, 4) - 1) < 9U) {
        func_00143CA8(arg1);
    }
    func_001438D0(arg1);
}
