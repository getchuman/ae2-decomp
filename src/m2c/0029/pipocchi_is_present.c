#include "common.h"

extern s32 D_005DF4C0[];

s32 pipocchi_is_present(void) {
    return D_005DF4C0[0] != 0;
}
