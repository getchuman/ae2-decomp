#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_001FF5C8();
extern void *D_005365E0;

void func_001FFA08(void) {

}

void move_path_free(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_v0 == 0) {
        func_001FF5C8(arg0);
    } else if ((u32) (temp_v0 - 1) < 2U) {
        func_001FFA08();
    }
    M2C_FIELD(arg0, void **, 0x10) = D_005365E0;
    D_005365E0 = arg0;
}
