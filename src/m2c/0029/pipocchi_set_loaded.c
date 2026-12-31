#include "common.h"

extern s8 D_005DF4C9[];

void pipocchi_set_loaded(s32 arg0) {
    D_005DF4C9[0] = arg0 & 1;
}
