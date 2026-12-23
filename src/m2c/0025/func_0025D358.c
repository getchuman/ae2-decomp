#include "common.h"
#include "m2c_macros.h"

void *func_0025D280(void);
void func_0025D308(void);
extern M2C_UNK D_005D1420[];

void func_0025D358(void) {
    void *base_D_005D1420;
    M2C_UNK *var_s0;

    base_D_005D1420 = D_005D1420;
    var_s0 = base_D_005D1420;
    var_s0 = base_D_005D1420;
    func_0025D308();
    M2C_FIELD(base_D_005D1420, u32 *, 4) = ((M2C_FIELD(base_D_005D1420, s32 *, 4)) + 1);
    func_0025D280();
}
