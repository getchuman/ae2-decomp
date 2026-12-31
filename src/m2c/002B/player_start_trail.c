#include "common.h"
#include "m2c_macros.h"
#include "player.h"

s32 func_001C4A90(s32, s32, s32);
void func_001C4CE8(s32, s128, s128);
extern M2C_UNK D_0051F790[];

void player_start_trail(Player *self, f32 fparg0, f32 fparg1, s32 arg1, s128 arg2, s128 arg3) {
    s32 temp_v0;

    if (fparg0 <= self->frame) {
        if (self->unkC0C < 0) {
            temp_v0 = func_001C4A90(arg1, 8, (s32) (void *)D_0051F790);
            self->unkC0C = temp_v0;
            func_001C4CE8(temp_v0, arg2, arg3);
        }
        if (self->frame < fparg1) {
            self->unkC10 = 1;
        }
    }
}
