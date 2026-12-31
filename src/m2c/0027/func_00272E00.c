#include "common.h"
#include "m2c_macros.h"

s32 camera_index(s32);
extern M2C_UNK D_004CBD48[];

f32 func_00272E00(s32 arg0) {
    return *(f32 *)((void *)D_004CBD48 + (camera_index(arg0) * 0x270));
}
