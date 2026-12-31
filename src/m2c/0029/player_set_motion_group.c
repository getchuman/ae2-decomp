#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "player.h"

s32 motion_find(s128);
s32 motion_length(s32);
extern M2C_UNK D_004D1FC0[];
extern M2C_UNK D_004D4208[];

void player_set_motion_group(Player *self, s32 arg1) {
    f32 temp_f1;
    f32 temp_f1_2;
    f32 var_f2;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;
    void *temp_s1;
    if (self->shown != 0) {
        temp_v1 = self->unk580;
        if (temp_v1 != arg1) {
            self->unk584 = temp_v1;
            self->unk580 = arg1;
            var_a0 = self->motion;
            if ((u32) (self->state - 0xE) >= 2U) {
                if (var_a0 < 0x14) {
                    var_a0 += *(s32 *)((void *)D_004D4208 + (arg1 * 4));
                }
                temp_s1 = (void *)D_004D1FC0 + (var_a0 << 5);
                self->last_frame = (f32) self->frame;
                self->last_file = (s32) self->motion_file;
                temp_v0 = motion_find(M2C_FIELD(temp_s1, VecUnion *, 0).v);
                temp_f1 = M2C_FIELD(temp_s1, f32 *, 0x14);
                self->motion_file = temp_v0;
                if (temp_f1 < 0.0f) {
                    var_f2 = (f32) motion_length(temp_v0) - 1.0f;
                } else {
                    var_f2 = temp_f1;
                }
                temp_f1_2 = M2C_FIELD(temp_s1, f32 *, 0x10);
                if (temp_f1_2 < self->unk528) {
                    self->unk528 = self->frame = temp_f1_2;
                }
                if (var_f2 < self->frame) {
                    self->frame = self->unk528 = 0.0f;
                }
                if (var_f2 < self->frames) {
                    self->frames = var_f2;
                }
                self->unk540 = self->blend_time = 4;
            }
        }
    }
}
