#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

/* What the function shows of the camera. The names are guesses. */
typedef struct {
    u8 pad0[0x60];
    s32 unk60;
    u8 pad64[0x4];
    f32 tilt;
    u8 pad6C[0x4];
    s32 mode;
    u8 pad74[0x4];
    f32 height;
    u32 kind;
    u8 pad80[0x10];
    VecUnion pos;
    VecUnion facing;
    u8 padB0[0x30];
    VecUnion lastPos;
    u8 padF0[0x44];
    f32 unk134;
    u8 pad138[0x8];
    s32 follows;
    u8 pad144[0x1C];
    VecUnion target;
    u8 pad170[0x60];
    f32 unk1D0;
    f32 unk1D4;
    u8 pad1D8[0x18];
    s8 jump;
    u8 pad1F1[0x67];
    f32 unk258;
} Camera;
typedef struct {
    u8 pad0[0x964];
    s32 unk964;
} Player;

f32 func_001A2C40(f32);
Player *func_002C3258(s32);
extern VecUnion D_005D6660;

void func_00273A30(Camera *self) {
    Player *player = func_002C3258(0);
    s32 mode = self->mode;
    s128 pos = self->pos.v;
    s128 dir;
    VecUnion moved, length;
    f32 ahead, tilt, limit, up, rate, reach;

    moved.v = vec_sub(pos, self->lastPos.v);
    length.v = vec_length(vec_with_y(moved.v, 0.0f));
    ahead = length.f[0];
    dir = self->facing.v;
    if (self->follows != 0 && ahead > 0.0f) {
        dir = vec_normalize(vec_with_y(moved.v, 0.0f));
    }
    if (mode >= 7 && mode <= 9) {
        ahead *= 1.5f;
    } else if (mode == 14) {
        ahead *= 0.1f;
    } else if (mode != 17 && self->kind != 4) {
        if (self->kind < 2) {
            ahead = 0.0f;
        } else if (self->kind == 2) {
            ahead *= 0.05f;
        } else if (self->kind == 3) {
            ahead = 0.2f;
        }
    }
    ahead *= 25.0f;
    if (ahead > 40.0f) {
        ahead = 40.0f;
    }
    tilt = self->tilt;
    if (mode == 28) {
        ahead += ahead;
    } else if (tilt < 0.978148f && tilt > -0.965926f) {
        f32 more = player->unk964 * 0.033333335f * 0.3f + 1.0f;

        ahead *= float_clamp(more, 1.0f, 1.25f);
    }
    if (tilt < 0.489074f) {
        ahead *= 1.3f;
    }
    D_005D6660.v = pos;
    if (self->unk60 != 2) {
        D_005D6660.f[1] += self->unk1D4 + self->unk258;
    } else {
        D_005D6660.f[1] += 15.9999995f;
    }
    D_005D6660.f[1] += self->height;
    limit = float_min(float_abs(self->unk1D0 * 2.5f), 50.0f);
    up = float_min(float_max(self->unk134 * 3.2f, -limit), limit);
    reach = (ahead + 3.0f) * 1.5f;
    D_005D6660.f[0] += low_float(dir) * reach;
    D_005D6660.f[1] += up;
    D_005D6660.f[2] += low_float(pcpyud_a0(dir)) * reach;
    rate = 0.02f;
    if (mode >= 5 && mode <= 6 && self->tilt >= func_001A2C40(30.0f)) {
        rate = 0.017f;
    } else if (mode >= 5 && mode <= 6 && self->tilt < 0.0f) {
        rate = 0.03f;
    } else if (self->kind < 2) {
        rate = 0.2f;
    } else if (self->kind == 3) {
        rate = 0.05f;
    } else if (self->kind == 2) {
        rate = 0.3f;
    }
    self->target.f[0] = D_005D6660.f[0] * rate + self->target.f[0] * (1.0f - rate);
    self->target.f[2] = D_005D6660.f[2] * rate + self->target.f[2] * (1.0f - rate);
    if (self->jump) {
        self->target.v = D_005D6660.v;
    }
}
