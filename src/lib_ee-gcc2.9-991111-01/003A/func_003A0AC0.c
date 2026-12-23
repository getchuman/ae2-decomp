#include "common.h"
#include "m2c_macros.h"

s32 func_00392EC4(s32, s32, s32);
extern s32 D_004E4D38[];
extern M2C_UNK D_00617F68[];

s32 func_003A0AC0(void) {
    D_004E4D38[0] = 0;
    func_00392EC4((s32) (void *)D_00617F68, 0, 4);
    return 0;
}
