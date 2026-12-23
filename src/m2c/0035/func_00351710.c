#include "common.h"

extern s32 D_00535F58;
extern s32 D_00535F5C;

void func_00351710(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_00535F5C;
    D_00535F5C = arg0;
    D_00535F58 = temp_v0;
}
