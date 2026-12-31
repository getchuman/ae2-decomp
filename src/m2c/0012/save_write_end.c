#include "common.h"
#include "m2c_macros.h"

s32 sprintf(s32, s32, ...);
extern M2C_UNK D_00534110[];

s32 save_write_end(s32 arg0) {
    return arg0 + sprintf(arg0, (s32) (void *)D_00534110);
}
