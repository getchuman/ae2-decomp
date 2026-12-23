#include "common.h"
#include "m2c_macros.h"

s32 func_00392EC4(s32, s32, s32);
extern s32 D_004E4D50[];
extern M2C_UNK D_006183E8[];

s32 func_003A3D28(void) {
    D_004E4D50[0] = -1;
    func_00392EC4((s32) (void *)D_006183E8, 0, 4);
    return 0;
}
