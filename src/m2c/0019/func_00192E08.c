#include "common.h"
#include "m2c_macros.h"

s32 func_00192CF8(s128, s128);
s32 func_00394048(s32, s32, ...);
extern M2C_UNK D_00534620[];
extern s32 D_00536368;
extern M2C_UNK D_0053B740[];

s32 func_00192E08(s128 arg0, s128 arg1) {
    func_00394048((s32) (void *)D_0053B740, (s32) (void *)D_00534620, D_00536368 + 0x10, func_00192CF8(arg0, arg1) + 0x10);
    return (s32) (void *)D_0053B740;
}
