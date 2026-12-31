#include "common.h"

extern s32 D_00535F58;
extern s32 D_00535F5C;

void light_restore_mode(void) {
    D_00535F5C = D_00535F58;
}
