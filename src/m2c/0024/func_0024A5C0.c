#include "common.h"
#include "m2c_macros.h"

void func_00223480(s32, ...);
void func_002234C8(void);
void func_00223858(void);
void func_00228DB0(void);
void func_0024A198(void);
void func_0024A440(void);
void func_0024A580(void);
void func_0024A5B8(void);
s32 func_0024A6D0(void);
extern M2C_UNK D_0051A8B8[];
extern u16 D_005355E8;
extern M2C_UNK D_005CDF40[];

void func_0024A5C0(void) {
    void *base_D_005CDF40;
    func_0024A5B8();
    if (D_005355E8 == 0) {
        func_0024A198();
    }
    base_D_005CDF40 = D_005CDF40;
    M2C_FIELD(base_D_005CDF40, f32 *, 4) = (f32) (1.0f + M2C_FIELD(base_D_005CDF40, f32 *, 4));
    M2C_FIELD(base_D_005CDF40, s32 *, 0) = (s32) (M2C_FIELD(base_D_005CDF40, s32 *, 0) + 1);
    func_0024A440();
    func_0024A580();
    func_00223858();
    func_00228DB0();
    func_00223480((s32) (void *)D_0051A8B8, M2C_FIELD(base_D_005CDF40, s32 *, 0), func_0024A6D0());
    func_002234C8();
}
