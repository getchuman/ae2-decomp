#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_0053E980[];

void pad_stop_vibration(s32 arg0) {
    void *base_D_0053E980 = D_0053E980;

    M2C_FIELD((base_D_0053E980 + (arg0 * 0x240)), s8 *, 0x104) = 0;
    M2C_FIELD(((0x240 * arg0) + base_D_0053E980), u8 *, 0x105) = 0;
}
