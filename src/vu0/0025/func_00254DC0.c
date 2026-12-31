#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "handle.h"
#include "game.h"
#include "version.h"

/* What the functions show of the structures. The names are guesses. */
typedef struct Part {
    u8 pad0[0x10];
    s128 pos;
    u8 pad20[0x34];
    struct Part *other;
    u8 pad58[0x58];
} Part; /* size 0xB0 */

typedef struct {
    u8 pad0[0x14];
    s32 unk14;
    u8 pad18[0x8];
    VecUnion unk20;
    s128 unk30, unk40;
    VecUnion place;
    u8 pad60[0x20];
    u8 rope[0x1B00];
    Part parts[2];
    s128 end;
    u8 pad1CF0[0x20];
    s128 pieces[6];
    u8 pad1D70[0x490];
} Side; /* size 0x2200 */

typedef struct {
    s128 name;
    Handle model;
    u8 pad20[0x8];
    s32 unk28;
    s32 side;
} Marker; /* size 0x30 */

typedef struct {
    u8 pad0[0x36280];
    s32 kind;
    s32 unk36284;
    s32 unk36288;
    u8 pad3628C[0x74];
    Side sides[2];
    s32 unk3A700;
    u8 pad3A704[0x52C];
    s128 unk3AC30;
    s128 unk3AC40;
    s32 pad3AC50;
    s32 unk3AC54[5];
    u8 pad3AC68[0x58];
    s16 unk3ACC0[5];
    u8 pad3ACCA[0x6];
    Marker markers[2];
    u8 pad3AD30[0x2440];
    s32 unk3D170;
    u8 pad3D174[0xC];
    Handle unk3D180;
    s32 unk3D190;
    u8 pad3D194[0x8];
    s32 unk3D19C;
    s32 unk3D1A0;
    s32 unk3D1A4;
    s32 unk3D1A8;
    s128 unk3D1B0, unk3D1C0, unk3D1D0, unk3D1E0, unk3D1F0;
    s32 unk3D200;
    u8 pad3D204[0x8];
    s32 unk3D20C;
    s128 unk3D210;
    u8 pad3D220[0xC0];
    s32 unk3D2E0;
    s128 unk3D2F0, unk3D300;
    s32 unk3D310;
    u8 pad3D314[0xC];
    Handle unk3D320, unk3D330;
} World;

s128 func_001AD390(s128, s128, s128, s128);
void func_0020C308(void *, s32);
s32 func_00221A48(s128, s128);
s32 auto_model_get(s32);
void func_00222038(s32, void *, void *, World *);
void func_00222240(s32, void *);
void func_00222B70(s32, f32, f32, f32);
void func_00222BC8(s32, s32);
s32 func_002284D0(Handle *);
Handle point_make(s128);
Handle window_none(void);
f32 func_0024D938(void);
void func_0024DBA8(void *, f32);
void func_0024DBE0(void *, f32);
void func_0024DC90(void *, s128, s32);
void func_0024DE60(void *, s32, f32);
void func_0024EE68(Part *, s32, s32, s128, Side *);
void func_00250A08(World *);
void func_00250E28(World *);
void func_00251448(s32, s32);
s128 func_002526A8(s32, s32);
void func_002529E0(World *);
void func_002547D8(World *);
void func_00254B10(World *);
void func_00254F40(World *, Marker *, s32);
void func_00255498(Side *);
void func_002555F0(World *, s32);
void func_00255BB8(World *);
void func_0025D310(void);
void func_0025D498(World *);
s32 camera_switch(s32, f32, s32);
s32 motion_find(s128);
s32 model_find(s128);
void lights_clear(void);
s32 light_add_vector(s32, s128, s128, s128);
s32 light_add(s32, s128, s128);
extern u8 D_003EE4F0[];
extern VecUnion D_0048D270;
extern s128 D_0048D2A0[];
extern u8 D_0048D580[];
extern World D_0048E300;
extern s128 D_0051B2C0;
extern s128 D_0051B2D0;
extern s128 D_0051B2E0;
extern s128 D_0051B460[];
extern s128 D_0051B470[];
extern s128 D_0051B480[];
extern s128 D_0051B490[];
extern s128 D_0051B4A0[];
extern s128 D_0051B4B0[];

/* What the function sets in the model behind a handle. */
typedef struct {
    u8 pad0[0x40];
    s32 unk40;
    s32 unk44;
} Model;

/* Sets up the marker of one side. */
void func_00254DC0(World *self, Marker *marker, s32 side) {
    Handle model;
    Model *shown;

    marker->name = D_0051B2C0;
    marker->side = side;
    model = point_make(self->sides[side].place.v);
    copy_handle(&marker->model, &model);
    shown = (Model *) auto_model_get(func_002284D0(&marker->model));
    shown->unk44 = model_find(D_0051B2D0);
    shown->unk40 = motion_find(D_0051B2E0);
    marker->unk28 = 0;
    func_00254F40(self, marker, 0x99);
}

static inline s128 side_start(s32 i) {
    if (i == 0) {
        return vec_set(D_0048D270.f[0] - 18.0f, func_0024D938(), D_0048D270.f[2], 1.0f);
    }
    return vec_set(D_0048D270.f[0] + 18.0f, func_0024D938(), D_0048D270.f[2], 1.0f);
}

/* Sets up the two sides, their ropes and the rest of the scene. */
void func_00256010(World *self) {
    s32 i, k;

    func_00255498(&self->sides[0]);
    func_00255498(&self->sides[1]);
    func_00255BB8(self);
    self->unk36284 = low_word(func_001AD390(D_0051B460[0], vec_unit_w(), 0, vec_with_word_x(0, 5)));
    camera_switch(self->unk36284, 0.0f, 0);
    self->unk36288 = low_word(func_001AD390(D_0051B470[0], vec_unit_w(), 0, vec_with_word_x(0, 5)));
    func_002529E0(self);
    for (i = 0; i < 2; i++) {
        if (D_0048E300.kind == 1) {
            self->sides[i].place.v = vec_set(D_0048D270.f[0], func_0024D938(), D_0048D270.f[2], 1.0f);
        } else {
            VecUnion *to = &self->sides[i].place;

            to->v = side_start(i);
        }
        func_00222B70(self->sides[i].unk14, self->sides[i].place.f[0], self->sides[i].place.f[1], self->sides[i].place.f[2]);
        self->sides[i].unk20.v = self->sides[i].place.v;
        self->sides[i].unk30 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        self->sides[i].unk40 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        self->sides[i].place.v = vec_with_w(self->sides[i].place.v, 1.0f);
    }
    func_00222038(self->sides[0].unk14, func_00251448, func_002526A8, self);
    func_00222038(self->sides[1].unk14, func_00251448, func_002526A8, self);
    for (i = 0; i < 2; i++) {
        s128 at;

        if (D_0048E300.kind == 1) {
            at = vec_unit_w();
        } else if (i == 0) {
            at = vec_set(-26.0f, 0.0f, 0.0f, 0.0f);
        } else {
            at = vec_set(26.0f, 0.0f, 0.0f, 0.0f);
        }
        for (k = 0; k < 2; k++) {
            func_0024EE68(&self->sides[i].parts[k], k, i, at, &self->sides[i]);
        }
        self->sides[i].parts[0].other = &self->sides[i].parts[1];
        self->sides[i].parts[1].other = &self->sides[i].parts[0];
        self->sides[i].end = vec_unit_w();
    }
    for (i = 0; i < 2; i++) {
        func_0024DC90(self->sides[i].rope, self->sides[i].parts[0].pos, 6);
        func_0024DBA8(self->sides[i].rope, 0.17f);
        func_0024DBE0(self->sides[i].rope, 0.0f);
        func_0024DE60(self->sides[i].rope, 0, 1.853495f);
        func_0024DE60(self->sides[i].rope, 1, 2.170399f);
        func_0024DE60(self->sides[i].rope, 2, 1.576499f);
        func_0024DE60(self->sides[i].rope, 3, 2.170404f);
        func_0024DE60(self->sides[i].rope, 4, 1.853485f);
        for (k = 0; k < 6; k++) {
            self->sides[i].pieces[k] = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
        }
    }
    func_00250E28(self);
    func_00250A08(self);
    self->unk3AC30 = vec_set(0.0f, 0.0f, 0.0f, 255.0f);
    func_002547D8(self);
    self->unk3AC40 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    for (k = 0; k < 5; k++) {
        self->unk3AC54[k] = func_00221A48(D_0051B480[0], D_0051B490[0]);
        func_00222240(self->unk3AC54[k], D_0048D580);
        self->unk3ACC0[k] = 1;
    }
    func_00254B10(self);
    D_0048D2A0[0] = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    func_0025D310();
    func_0025D498(self);
    self->unk3A700 = (s32) D_003B20A0.frame;
    func_0020C308(D_003EE4F0, 0xE2A80);
    if (D_0048E300.kind == 1) {
        func_00222BC8(D_0048E300.sides[1].unk14, 0);
    }
    if (D_0048E300.kind == 1) {
        func_00254DC0(self, &self->markers[0], 0);
    } else {
        func_00254DC0(self, &self->markers[0], 0);
        func_00254DC0(self, &self->markers[1], 1);
    }
    D_0048E300.unk3D190 = D_0048E300.unk3D170 = -1;
    D_0048E300.unk3D180 = window_none();
    D_0048E300.unk3D19C = 0x7FE7;
    D_0048E300.unk3D1A0 = FRAMES(0xAA);
    lights_clear();
    D_0048E300.unk3D1A4 = light_add_vector(1, D_0051B4A0[0], vec_set(0.0f, 0.0f, 0.0f, 1.0f), vec_set(0.0f, 0.0f, 0.0f, 1.0f));
    D_0048E300.unk3D1A8 = light_add(3, D_0051B4B0[0], vec_set(0.0f, 0.0f, 0.0f, 1.0f));
    D_0048E300.unk3D1B0 = vec_set(1.0f, 1.0f, 1.0f, 1.0f);
    D_0048E300.unk3D1E0 = D_0048E300.unk3D1C0 = vec_set(0.8f, 0.8f, 0.8f, 1.0f);
    D_0048E300.unk3D1F0 = D_0048E300.unk3D1D0 = vec_set(0.3f, 0.3f, 0.3f, 1.0f);
    func_002555F0(self, 0x99);
    self->unk3D200 = 0;
    D_0048E300.unk3D20C = 0;
    D_0048E300.unk3D210 = vec_unit_w();
    D_0048E300.unk3D2E0 = 0;
    D_0048E300.unk3D2F0 = D_0048E300.unk3D300 = vec_unit_w();
    D_0048E300.unk3D310 = 0;
    D_0048E300.unk3D320 = window_none();
    D_0048E300.unk3D330 = window_none();
}
