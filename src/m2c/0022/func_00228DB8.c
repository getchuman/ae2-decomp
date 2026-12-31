#include "common.h"
#include "game.h"
#include "globals/D_003E0660.h"

void func_0019E018(void);
void options_apply(void);
extern s32 D_005353A0;

void func_00228DB8(void) {
    D_003B20A0.unk15 = 0;
    D_005353A0 = 0;
    D_003E0660.unk8 = 1;
    D_003E0660.unk44 = 0;
#ifndef VERSION_SCPS_15025
    D_003E0660.unk41 = 1;
#endif
    options_apply();
    func_0019E018();
#ifndef VERSION_SCPS_15025
    D_003E0660.unk10 = 0x309;
#endif
}
