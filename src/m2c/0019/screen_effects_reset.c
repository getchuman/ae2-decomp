#include "common.h"
#include "m2c_macros.h"

void func_00192E70(s32);
void func_00198338(s32);
extern M2C_UNK D_0053C050[];

void screen_effects_reset(void) {
    func_00198338((s32) (void *)D_0053C050);
    func_00192E70(0);
}
