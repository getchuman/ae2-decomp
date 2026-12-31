#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "player.h"
#include "version.h"

s32 map_hit_line(s128, s128, s32, s32, s32, u64);

void player_check_edge(Player *self) {
    u8 sp[0x20] __attribute__((aligned(16)));
    f32 width;
    s128 first;
    s128 second;
    s128 center;
    s128 down;
    s128 side;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 status;
    s32 var_v0;
    s8 var_v0_2;
    u8 temp_a0;

    if (self->unk868 != 0) {
        self->unk868 -= 1;
    }
    temp_a0 = (u8) self->unk869;
    if (self->unk869 != 0) {
        temp_v1 = self->unkFE4;
        if (temp_v1 < FRAMES(0x5A)) {
            self->unkFE4 = (s32) (temp_v1 + 1);
        }
        var_v0 = temp_a0 - 1;
        self->unk869 = var_v0;
    }
    if (self->state == 0xF) {
        self->unkFE4 = 0;
    }
    if (self->air == 0) {
        status = 0;
        center = vec_add(self->position.v, vec_scale(self->direction.v, 1.4999999f));
        center = vec_add(center, vec_set(0.0f, 10.0f, 0.0f, 0.0f));
        width = self->radius * 1.2f;
        side = vec_set(self->direction.f[2] * width, 0.0f, -self->direction.f[0] * width, 0.0f);
        down = vec_set(0.0f, -59.999997f, 0.0f, 0.0f);
        first = vec_add(center, side);
        temp_v0 = map_hit_line(first, vec_add(first, down), (s32) sp, (s32) (sp + 0x10), 7, (u32) (s32) self);
        if (temp_v0 == 0) {
            status = 2;
            self->unk869 = 0xA;
            self->unk868 = 0xA;
        } else if ((temp_v0 == 2) && ((M2C_FIELD(sp, f32 *, 0x4) - self->position.f[1]) < -9.9999991f)) {
            status = 1;
            self->unk868 = 0xA;
        }
        var_v0_2 = status != 0;
        self->unk86A = var_v0_2;
        if (status == 0) {
            second = vec_sub(center, side);
            temp_v0_2 = map_hit_line(second, vec_add(second, down), (s32) sp, (s32) (sp + 0x10), 7, (u32) (s32) self);
            if (temp_v0_2 == 0) {
                self->unk869 = 0xA;
                self->unk868 = 0xA;
            } else if (temp_v0_2 == 2) {
                if ((M2C_FIELD(sp, f32 *, 0x4) - self->position.f[1]) < -9.9999991f) {
                    self->unk868 = 0xA;
                }
            }
        }
    }
}
