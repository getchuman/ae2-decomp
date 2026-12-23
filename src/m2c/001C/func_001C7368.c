#include "common.h"
#include "m2c_macros.h"

s32 func_00394048(s32, s32, ...);
extern M2C_UNK D_00502EE0[];
extern M2C_UNK D_0054DB40[];

s32 func_001C7368(s32 arg0) {
    func_00394048((s32) (void *)D_0054DB40, (s32) (void *)D_00502EE0, arg0);
    return (s32) (void *)D_0054DB40;
}
