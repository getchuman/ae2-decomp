#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_pink.h"

void func_0013B4F0(s32, s128);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_0014DE58(s128);
s128 player_place(void);

void func_0014F7C0(BossPink *self) {
    s32 actor = self->unk0;

    if (self->unk610 == 0) {
        return;
    }
    switch (self->unk46C) {
    case 0:
        func_0013B5E8(actor, self->camDist);
        func_0013B5F0(actor, self->camHeight);
        break;
    default:
        if (low_float(pcpyud_a0(player_place())) <= -180.0f && func_0014DE58(player_place()) == 0) {
            func_0013B5E8(actor, self->camStageDist);
            func_0013B5F0(actor, self->camStageHeight);
        } else {
            func_0013B5E8(actor, self->unk614);
            func_0013B5F0(actor, self->unk618);
        }
        func_0013B4F0(actor, self->camPos2);
        break;
    }
}
