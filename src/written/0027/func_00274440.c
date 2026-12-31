#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "globals/D_004D08F0.h"
#include "game.h"
#include "version.h"

/* What the function shows of the camera and the player. The names are guesses. */
typedef struct {
    u8 pad0[0x58];
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    f32 tilt;
    u8 pad6C[0x4];
    s32 mode;
    s32 area;
    f32 height;
    s32 kind;
    u8 pad80[0x10];
    VecUnion pos;
    VecUnion facing;
    u8 padB0[0xB0];
    VecUnion target;
    u8 pad170[0x60];
    f32 unk1D0;
    f32 unk1D4;
    f32 unk1D8;
    f32 unk1DC;
    u8 pad1E0[0x11];
    s8 unk1F1;
    u8 pad1F2[0x1A];
    s8 unk20C;
    s8 unk20D;
    u8 pad20E[0x6];
    f32 angle;
    u8 pad218[0x10];
    f32 unk228;
    u8 pad22C[0x28];
    f32 unk254;
    f32 unk258;
    f32 unk25C;
} Camera;
typedef struct {
    u8 pad0[0x364];
    s32 unk364;
    u8 pad368[0x98];
    f32 unk400;
    u8 pad404[0x43C];
    VecUnion unk840;
    u8 pad850[0x54];
    f32 unk8A4;
    u8 pad8A8[0x4C];
    f32 unk8F4;
    u8 pad8F8[0x6C];
    s32 unk964;
    u8 pad968[0x4C];
    f32 unk9B4;
    u8 pad9B8[0x50];
    f32 unkA08;
    u8 padA0C[0x14];
    f32 unkA20;
    u8 padA24[0xC];
    f32 unkA30;
    u8 padA34[0xE0];
    s32 unkB14;
    u8 padB18[0x2B4];
    s32 unkDCC;
    u8 padDD0[0x134];
    s32 unkF04;
    u8 padF08[0xD8];
    f32 unkFE0;
    s32 unkFE4;
} Player;

f32 float_cos(f32);
void func_002710C8(s32, s32, s128);
void func_00274FA0(Camera *);
Player *player_get(s32);
s128 player_vehicle_speed(void);
s32 func_002CF1E0(void);
extern VecUnion D_005D6650;
extern VecUnion D_005D6660;

#define EYE D_005D6650.f[1]
#define LOOK D_005D6660.f[1]

static inline void place(f32 look, f32 eye) {
    LOOK = look;
    EYE = eye;
}

/* Where the camera and the point it looks at stand for the present mode. The names are guesses. */
void func_00274440(Camera *self) {
    VecUnion offset, dot;
    Player *player = player_get(0);
    f32 angle;
    s32 mode, area, kind;
    f32 facing;

    mode = self->mode;
    offset.v = 0;
    area = self->area;
    angle = self->angle + 1.5707961f;
    offset.f[0] = float_cos(angle) * self->unk1D8;
    offset.f[2] = float_cos(angle - 1.5707963f) * self->unk1D8;
    D_005D6650.v = vec_add(self->target.v, offset.v);
    if (self->unk60 != 2) {
        EYE += self->unk1D0 + self->unk254;
    } else {
        EYE += 10.9999991f;
    }
    EYE += self->height;
    if (self->unk60 == 2) {
        func_00274FA0(self);
        return;
    }
    if (mode == 42) {
        EYE += 60.0f;
        self->unk1DC = 60.0f;
        return;
    }
    if (mode == 40) {
        func_002710C8(self->unk58, 1, self->pos.v);
        D_004D08F0.unk60 = 0;
        return;
    }
    if (mode >= 25 && mode <= 26) {
        f32 rise = (player->unk8F4 + 1.0f) * 30.0f;

        if (rise > 100.0f) {
            rise = 100.0f;
        }
        LOOK = self->pos.f[1] + rise - 20.0f;
        EYE = player->unk9B4 + player->unk400 + 50.0f - rise * 0.65f;
        self->unk20C = 0;
        return;
    }
    if (mode == 18 || (mode == 17 && player->unkA08 != 0.0f)) {
        place(LOOK, EYE + 15.0f);
        self->unk1DC = 65.0f;
        if (player->unkA08 != 0.0f) {
            f32 wave = float_cos((f32) (D_003B20A0.frame * 19 % 360) * 3.1415926f * 0.0055555553f - 1.5707963f) * 20.0f;

            place(LOOK + wave, EYE - wave);
        }
        return;
    }
    if (mode == 17) {
        f32 speed, gap, rise;

        speed = player->unkA30;
        gap = player->unk8A4;
        gap = player->unkA20 - gap;
        rise = player->unk8F4 * 150.0f + speed * -30.0f;
        if (rise > 0.0f && gap < 30.0f) {
            if (gap * 0.033333332f > 0.0f) {
                rise *= gap * 0.033333332f;
            }
        }
        rise = float_clamp(rise, -50.0f, 50.0f);
        if (float_abs(speed) < 0.61086512f) {
            rise *= 0.2f;
        }
        LOOK = LOOK + rise + -14.9999991f;
        EYE = EYE + (-14.9999991f - rise * 0.8f);
        self->unk1DC = 50.0f;
        return;
    }
    kind = self->kind;
    if (kind == 0) {
        f32 up = player->unkFE0;

        LOOK += up * -10.0f;
        EYE = EYE + up * 60.0f + 6.9999996f;
        self->unk1DC = 65.0f;
        self->unk20D = 0;
        return;
    }
    if (kind == 1) {
        LOOK += -5.0f;
        EYE += 10.0f;
        self->unk1DC = 70.0f;
        return;
    }
    if (kind == 4) {
        s128 way = player_vehicle_speed();
        s128 unit = vec_normalize(way);
        f32 rise = float_clamp(low_float(prot3w(way)) * 140.0f, -60.0f, 60.0f);

        if (float_abs(low_float(prot3w(unit))) < 0.6f) {
            rise *= 0.1f;
        }
        LOOK = LOOK + rise + -3.9999998f;
        EYE -= rise * 0.3f;
        self->unk1DC = 65.0f;
        self->unk20D = 0;
        return;
    }
    if (kind == 2) {
        f32 up = player->unkFE0;

        LOOK = LOOK + up * -60.0f + 7.9999996f;
        EYE = EYE + up * -30.0f + -10.0f;
        self->unk1DC = 85.0f;
        self->unk20D = 0;
        return;
    }
    if (kind == 3) {
        LOOK += 21.999999f;
        EYE += 20.0f;
        if (self->unk1D8 < 12.9999991f) {
            self->unk20C = 0;
            self->unk20D = 0;
            self->unk1D8 = self->unk1D8 * 0.9f + 1.2999998f;
        }
        self->unk1DC = 100.0f;
        if (func_002CF1E0()) {
            self->unk1DC += 40.0f;
        }
        return;
    }
    if (mode == 16) {
        place(LOOK + -25.0f, EYE);
        return;
    }
    if (area == 0xC2) {
        LOOK += -15.0f;
        EYE += -6.9999996f;
        return;
    }
    if (mode == 14) {
        f32 up = player->unkFE0;

        LOOK = LOOK + up * -50.0f + -10.0f;
        EYE = EYE + up * 20.0f + -7.9999996f;
        self->unk1DC = 65.0f;
        return;
    }
    if (mode == 39) {
        f32 rise = 0.0f;

        if (float_abs(self->unk228) > 0.034906582f) {
            rise = -float_abs(self->unk228) * 90.0f + -5.0f;
        }
        LOOK = LOOK + rise * 0.2f + 10.0f;
        EYE = EYE + rise + 10.0f;
        self->unk1DC = 55.0f;
        return;
    }
    dot.v = vec_dot(self->facing.v, player->unk840.v);
    facing = dot.f[0];
    if (self->tilt < 0.0f && player->unkFE4 != 0) {
        player->unkFE4--;
    }
    if (self->unk60 != 2 && player->unkFE4 >= FRAMES(46) + 1) {
        place(LOOK, EYE + 40.0f);
        if (self->unk20D == 0) {
            self->unk1DC = float_max(self->unk25C * 0.8f, 65.0f);
        }
    } else {
        f32 far = self->unk25C;

        if (self->tilt < 0.978148f && self->tilt > -0.965926f && player->unk964 >= 30) {
            far *= 1.2f;
        }
        if (self->unk20D == 0) {
            if (self->unk1DC != far) {
                if (self->unk1DC < far) {
                    self->unk1DC = self->unk1DC * 0.6f + far * 0.4f;
                } else {
                    self->unk1DC = self->unk1DC * 0.98f + far * 0.02f;
                }
            }
        }
    }
    if (self->unk60 != 2) {
        f32 limit = float_cos(1.3962632f);

        if (facing > limit) {
            f32 part = float_clamp((facing - limit) * 3.0f, 0.0f, 1.0f);
            f32 rise = self->tilt >= 0.0f ? -20.0f : -11.9999991f;

            LOOK += rise * part;
            EYE += part * 15.0f;
        }
    }
    if (mode == 7 || mode == 21 || mode == 23) {
        LOOK -= 6.9999996f;
        EYE -= 11.9999991f;
        self->unk1DC = 45.0f;
        self->unk20D = 0;
        return;
    }
    if (mode == 8) {
        LOOK += -6.9999996f;
        EYE -= 11.9999991f;
        self->unk1DC = 45.0f;
        self->unk20D = 0;
        return;
    }
    if (mode == 9) {
        LOOK -= 2.9999998f;
        EYE -= 6.9999996f;
        self->unk1DC = 40.0f;
        self->unk20D = 0;
        return;
    }
    if (mode == 28) {
        LOOK += -2.9999998f;
        EYE += 3.9999998f;
        self->unk1DC = float_min(self->unk25C * 1.3f, 160.0f);
        return;
    }
    if (player->unk364 == 15) {
        LOOK += -4.9999996f;
        EYE += 5.9999996f;
        self->unk1DC = float_max(self->unk25C, 90.0f);
        return;
    }
    if ((player->unkB14 == 10 && player->unkF04 > 0) || (player->unkB14 == 9 && player->unkDCC > 0)) {
        if (self->unk1F1 || self->unk20C) {
            player->unkF04 = 0;
            player->unkDCC = 0;
            return;
        }
        EYE += 25.0f;
    } else if (mode == 33) {
        EYE += 25.0f;
    }
}
