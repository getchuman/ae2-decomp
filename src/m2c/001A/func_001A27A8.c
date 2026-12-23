#include "common.h"
#include "m2c_macros.h"

s32 func_001A2128(s32);
extern M2C_UNK D_00534770[];
extern s32 D_00534780;
extern s32 D_00534784;
extern M2C_UNK D_0053C640[];

s32 func_001A27A8(void) {
    if (D_00534780 == 0) {
        return func_001A2128((s32) (void *)D_00534770);
    }
    return (s32) ((void *)D_0053C640 + (D_00534784 * 0x114));
}
