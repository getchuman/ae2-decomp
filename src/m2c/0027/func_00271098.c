#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_004CBD30[];
extern s32 D_004D08F4[];

s32 func_00271098(void) {
    return *(s32 *)((void *)D_004CBD30 + (D_004D08F4[0] * 0x270));
}
