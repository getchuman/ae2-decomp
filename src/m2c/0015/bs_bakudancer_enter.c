#include "common.h"
#include "m2c_macros.h"
#include "boss/bs_bakudancer.h"

s32 func_0013E918(s32);
void func_0013EB08(s32, s128, f32, f32, f32, s32, s32, s32);
s32 func_0013EBB8(s32);
void bs_effect_start(s32, s128, s128, f32);
void func_0013ECF8(s32, f32, f32, f32, f32);
s32 func_0013ED70(s32);
void func_00152C80(s32, s128);
s32 func_00152CC8(s32);
void func_0017CA68(s32, s32);
s128 func_0017EF88(s128);
s128 sound_play(s32);
extern M2C_UNK D_004EFD40[];
extern M2C_UNK D_004EFD50[];
extern M2C_UNK D_004EFD60[];
extern M2C_UNK D_004EFD70[];
extern M2C_UNK D_004EFD80[];

void bs_bakudancer_enter(s32 arg0, BsBakudancer *self) {
    s8 *var_v0;
    s128 temp_s0;
    u32 temp_a0;

    if (func_0013E918((s32) self) != 0) {
        func_0017CA68((s32) self + 0x730, 4);
        return;
    }
    temp_a0 = M2C_FIELD((s32) self, u32 *, 0x734);
    switch (temp_a0) {
    case 0:
        if (self->unk890 == 0) {
            var_v0 = (void *)D_004EFD40;
        } else {
            var_v0 = (void *)D_004EFD50;
        }
        func_00152C80((s32) self, M2C_FIELD(var_v0, s128 *, 0));
        bs_effect_start((s32) self, M2C_FIELD((void *)D_004EFD60, s128 *, 0), M2C_FIELD((void *)D_004EFD70, s128 *, 0), 1.0f);
        M2C_FIELD((s32) self, u32 *, 0x734) = (u32) (M2C_FIELD((s32) self, u32 *, 0x734) + 1);
        break;
    case 1:
        if (func_00152CC8((s32) self) != 0) {
            M2C_FIELD((s32) self, u32 *, 0x734) = (u32) (M2C_FIELD((s32) self, u32 *, 0x734) + 1);
            break;
        }
        break;
    case 2:
        if (self->unk884 != 0) {
            M2C_FIELD((s32) self, u32 *, 0x734) = (u32) (temp_a0 + 1);
        }
        break;
    case 3:
        temp_s0 = func_0017EF88(M2C_FIELD((void *)D_004EFD80, s128 *, 0));
        func_0013ECF8((s32) self, 4.0f, 0.0f, 0.0f, 60.0f);
        func_0013EB08((s32) self, temp_s0, 0.0f, 0.0f, 45.0f, 1, 1, 1);
        sound_play(self->unk83C);
        M2C_FIELD((s32) self, u32 *, 0x734) = (u32) (M2C_FIELD((s32) self, u32 *, 0x734) + 1);
        break;
    case 4:
        if ((func_0013ED70((s32) self) == 0) && (func_0013EBB8((s32) self) == 0)) {
            M2C_FIELD((s32) self, u32 *, 0x734) = (u32) (M2C_FIELD((s32) self, u32 *, 0x734) + 1);
            break;
        }
        break;
    case 5:
        func_0017CA68((s32) self + 0x730, 1);
        break;
    }
}
