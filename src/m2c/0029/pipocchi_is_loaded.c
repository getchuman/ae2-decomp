#include "common.h"

extern s8 D_005DF4C9[];

s32 pipocchi_is_loaded(void) {
    return (s32) D_005DF4C9[0];
}
