#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    u8 pad0[0x78];
    s32 unk78;
    u8 pad7C[0xC];
    s32 unk88;
} Holder;

typedef struct {
    u8 pad0[0x84];
    Holder *holder;   /* 0x84 */
    u8 pad88[0xF8];
    VecUnion way;     /* 0x180 */
    u8 pad190[0x10];
    s128 position;    /* 0x1A0 */
    u8 pad1B0[0x30];
    f32 speed;        /* 0x1E0 */
} Player;

typedef struct {
    u8 pad0[0x38];
    f32 chance;       /* 0x38 */
} Settings;

typedef struct {
    u8 pad0[0x80];
    Settings *settings; /* 0x80 */
    u8 pad84[4];
    s32 unk88;
    u8 pad8C[0x28];
    s32 flags;        /* 0xB4 */
    u8 padB8[0xC];
    s32 unkC4;
    u8 padC8[0x10];
    f32 unkD8;
    u8 padDC[0x44];
    s32 unk120;
    u8 pad124[0xAC];
    VecUnion way;         /* 0x1D0 */
    u8 pad1E0[4];
    s32 unk1E4;
    u8 pad1E8[0x10];
    s32 unk1F8;
    u8 pad1FC[0x1A8];
    s32 unk3A4;
} Actor;

typedef struct {
    s32 unk0;
    u8 pad4[0x3C];
} Slot;

typedef struct {
    u8 pad0[0x40];
    s32 unk40;
    u8 pad44[0x36D8];
    Slot slots[1];    /* 0x371C */
} State;

extern Player *D_004D9EC8[];
extern State *D_00535C38;
extern s128 D_00520A10, D_00520A20, D_00520A30, D_00520A40, D_00520A50;

s32 func_002F9B38(s32);
void camera_shake(f32, f32, f32, s32);
void func_00315028(f32);
s16 func_002DF4F8(Actor *);
void func_00318620(Settings **, s32 *, s32);
s32 effect_make(s128, s128);
void vibration_play(s128, s32);
void func_002F9548(void);

/* Starts one of three actions (0 to 2) of an object, and returns 0 when it does not take place. angle is where the hit comes from. */
s32 func_002DF718(Actor *self, f32 angle, s32 kind) {
    s32 number = -1;

    if (func_002F9B38(self->unk88) == 0) {
        number = self->unk88;
    }
    camera_shake(BY_VERSION(3.9999998f, 5.9999996f), 8.0f, 0.0f, 0x10);
    switch (kind) {
    case 0:
        func_00315028(1.0f);
        if (func_002DF4F8(self) && random_unit() <= self->settings->chance) {
            return 0;
        }
        if ((D_004D9EC8[0]->holder->unk88 & 1) && kind == 0) {
            return 0;
        }
        if (D_004D9EC8[0]->holder->unk78 == self->unkC4) {
            return 0;
        }
        self->flags &= 0x89E1E08C;
        self->unk1F8 &= ~0xE;
        self->way.v = vec_set(D_004D9EC8[0]->way.f[0], D_004D9EC8[0]->way.f[1], D_004D9EC8[0]->way.f[2], 1.0f);
        if (D_004D9EC8[0]->speed > 2.8999999f) {
            self->unkD8 = 2.1049998f;
            if (D_00535C38->unk40 == 1) {
                self->unkD8 = 2.5f;
            }
        } else {
            self->unkD8 = D_004D9EC8[0]->speed * 0.5f;
            if (D_00535C38->unk40 == 1) {
                self->unkD8 = D_004D9EC8[0]->speed * 0.9f;
            }
        }
        if (angle > 1.5707963f && angle <= 4.7123886f) {
            self->unk1F8 |= 0x2000;
        } else {
            self->unk1F8 |= 0x1000;
        }
        self->unk3A4 = 1;
        if (D_00535C38->unk40 == 1) {
            func_00318620(&self->settings, &self->unk120, 5);
        } else {
            func_00318620(&self->settings, &self->unk120, 4);
        }
        effect_make(D_00520A10, D_004D9EC8[0]->position);
        if (number >= 0) {
            vibration_play(D_00520A20, number);
        }
        break;
    case 1:
        if (func_002DF4F8(self) && random_unit() <= self->settings->chance) {
            return 0;
        }
        self->flags &= 0x89E1E08C;
        self->unk1F8 &= ~0xE;
        self->unkD8 = 0.0f;
        if (number >= 0) {
            vibration_play(D_00520A30, number);
        }
        self->unk1F8 |= 0x1000;
        func_00318620(&self->settings, &self->unk120, 3);
        break;
    case 2:
        self->flags &= 0x89E1E08C;
        self->unk1F8 &= ~0xE;
        self->unkD8 = 0.0f;
        self->unk1F8 |= 0x2000;
        func_00318620(&self->settings, &self->unk120, 6);
        func_002F9548();
        if (number >= 0) {
            if (self->unkC4 == D_00535C38->slots[number].unk0) {
                vibration_play(D_00520A40, number);
            } else {
                vibration_play(D_00520A50, number);
            }
        }
        break;
    }
    self->unk1E4 = 0;
    self->flags |= 0x8000;
    return 1;
}
