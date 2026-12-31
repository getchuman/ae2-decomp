#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00221A48(s128, s128);
u64 random_int_positive(void);
void func_00254DB8(void);
extern s128 D_0048D4C0[];
extern s128 D_0051B2F0;

void func_00254F40(void *obj, void *out, s32 kind) {
    func_00254DB8();
    M2C_FIELD(out, s32 *, 0x20) = kind;
    M2C_FIELD(out, s32 *, 0x24) = 0;
    if (kind == 0x9C || kind == 0x9D) {
        M2C_FIELD(out, s32 *, 0x28) = func_00221A48(D_0051B2F0, D_0048D4C0[random_int_positive() % 9]);
    }
}
