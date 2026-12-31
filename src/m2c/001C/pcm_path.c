#include "common.h"
#include "m2c_macros.h"

s32 sprintf(s32, s32, ...);
extern M2C_UNK D_00502EE0[];
extern M2C_UNK D_0054DB40[];

s32 pcm_path(s32 arg0) {
    sprintf((s32) (void *)D_0054DB40, (s32) (void *)D_00502EE0, arg0);
    return (s32) (void *)D_0054DB40;
}
