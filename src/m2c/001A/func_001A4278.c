#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003DF1C0[];
extern s32 D_00534804;

s128 func_001A4278(s32 arg0) {
    s32 pick_;
    if (~arg0 != 0) {
        pick_ = arg0;
    } else {
        pick_ = D_00534804;
    }
    return ((struct { s128 f; u8 z[48]; } *) D_003DF1C0)[pick_].f;
}
