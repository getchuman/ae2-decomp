#include "common.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    HandleWide owner;
    VecUnion unk10;
    u8 pad20[0x10];
    s32 model;
    u8 pad34[0x1C];
    s128 unk50;
    s128 unk60;
    s16 unk70;
    s16 unk72;
    u8 pad74[0xC];
    s128 unk80[4];
    VecUnion unkC0[4][4];
    s128 unk1C0[4];
    s128 unk200[4];
    s128 unk240[4];
    s128 unk280[4];
    s128 unk2C0[4];
    s128 unk300[4];
    u8 unk340[0x10];
    s128 unk350;
    s16 unk360;
    u8 pad362[BY_VERSION(0x30E, 0x8E)];
    s128 unk670[BY_VERSION(0xC0, 0x20)][4];
#ifndef VERSION_SCPS_15025
    s8 unk3670[0xC0];
#endif
    u8 unk3730[0x40];
} Menu; /* size 0x3770, in the Japanese version 0xC30 */

void memory_clear(s32, s32);
s32 func_00221A48(s128, s128);
void func_00222038(s32, s32, s32, s32);
void func_00222240(s32, void *);
void func_00222BC8(s32, u16);
void func_002261E8(s32, s32);
void func_002264A8();
void window_clear(s32);

extern Handle D_00517700[];
extern VecUnion D_00517710[], D_00517720[];
extern s128 D_00517730[];

/* Clears the structure, makes its model and sets all matrices. */
void point_create(Menu *self, HandleWide owner) {
    Handle place;
    s32 i;

    memory_clear((s32) self, sizeof(Menu));
    self->unk10.w[0] = 0;
    self->owner = owner;
    place = D_00517700[0];
    self->model = func_00221A48(D_00517710[0].v, D_00517720[0].v);
    func_00222240(self->model, &place);
    func_00222BC8(self->model, 1);
    self->unk60 = 0;
    self->unk70 = 0;
    mat_identity(self->unk80);
    mat_identity(self->unk1C0);
    mat_set_scale(self->unk240, 5.0f);
    mat_set_scale(self->unk280, 1.0f);
    mat_identity(self->unk2C0);
    mat_identity(self->unk300);
    mat_identity(self->unk200);
    for (i = 0; i < BY_VERSION(0xC0, 0x20); i++) {
        mat_identity(self->unk670[i]);
#ifndef VERSION_SCPS_15025
        self->unk3670[i] = 0x61;
#endif
    }
    for (i = 0; i < 4; i++) {
        mat_identity(self->unkC0[i]);
        self->unkC0[i][3].v = vec_set(0.0f, 0.0f, 0.0f, 1.0f);
    }
    window_clear((s32) self->unk340);
    self->unk350 = vec_set(0.0f, 0.1f, 0.0f, 0.0f);
    self->unk360 = 0;
    self->unk50 = D_00517730[0];
    func_00222038(self->model, (s32) func_002261E8, (s32) func_002264A8, (s32) self);
    self->unk72 = 0;
    window_clear((s32) self->unk3730);
}
