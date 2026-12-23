#include "common.h"
#include "m2c_macros.h"

void func_002B44C0(s32);
extern s32 D_003B2118[];
extern M2C_UNK D_004D4220[];

void func_00298DC0(void) {
    void *base_D_004D4220 = D_004D4220;
    if (D_003B2118[0] == 0x1E) {
        func_002B44C0((s32) base_D_004D4220);
    }
}
