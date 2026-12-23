#include "common.h"
#include "m2c_macros.h"

void func_00192320(s32, s32);
void func_00209680(s32);

void func_001DC400(s32 arg0, s32 arg1) {
    func_00192320(M2C_FIELD(arg1, s32 *, 4), 0);
    func_00209680(M2C_FIELD(arg1, s32 *, 0));
}
