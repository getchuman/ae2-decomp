#include "common.h"
#include "m2c_macros.h"

void func_0018BE60(void);
extern M2C_UNK D_005382C0[];

void func_0018BEB8(void) {
    void *base_D_005382C0;
    func_0018BE60();
    base_D_005382C0 = D_005382C0;
    M2C_FIELD(base_D_005382C0, s128 *, 0x350) = 0;
    M2C_FIELD(base_D_005382C0, f32 *, 0x368) = 3.0f;
    return;
}
