#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "point.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s64 unk8;
    Point at;
    Point unk20;
    Point off;
    Point centre;
    Point speed;
    f32 unk60;
    f32 unk64;
    f32 unk68;
    f32 unk6C;
    s32 unk70;
    s32 unk74;
    s64 unk78;
    s32 unk80;
    s32 unk84;
    f32 radius;
    f32 angle;
    f32 unk90;
    s32 unk94;
    s64 unk98;
    s64 unkA0;
    f32 unkA8;
    s32 unkAC;
    Point unkB0;
    Point unkC0;
    Point unkD0;
    s32 unkE0;
    u8 unkE4[0x9C];
    s32 unk180;
} Orbit;

f32 float_cos(f32);
f32 random_fraction_signed(void);
void func_00222038(s32, void *, void *, Orbit *);
void func_00222240(s32, Point *);
void func_00222338(s32, s128);
void func_00222458(s32, Point *);
void func_002224B0(s32, s32);
void func_00222BC8(s32, s32);
void func_0022D5A8(Orbit *);
void func_0022E258(Orbit *, s32);
void func_0022E918(void);
void func_0022E928(void);
void func_0022E9F8(Orbit *, f32);
void func_0022EB18(Orbit *);
f32 func_0022F338(Point *);
extern Point D_0046AC90;
extern Point D_0046ACA0;
extern Point D_0046AE50;
extern s128 D_00518470[];

void func_0022E290(Orbit *self) {
    Point way;
    Point turn;
    f32 angle;
    f32 spread;
    s32 side;
    f32 start;

    self->centre.f[0] = (D_0046AC90.f[0] + D_0046ACA0.f[0]) * 0.5f;
    self->centre.f[1] = (D_0046AC90.f[1] + D_0046ACA0.f[1]) * 0.5f;
    self->centre.f[2] = (D_0046AC90.f[2] + D_0046ACA0.f[2]) * 0.5f;
    point_sub(&way, &D_0046AE50, &self->centre);
    point_angles(&turn, point_vec(&way));
    angle = turn.f[1] + 1.5707963f;
    spread = random_fraction_signed() * 0.78539813f;
    spread = float_abs(spread);
    side = random_fraction_signed() < 0.0f ? 1 : -1;
    if (side == -1) {
        angle += spread;
    } else {
        angle -= spread;
    }
    start = angle;
    self->radius = random_fraction_signed() * 15.0f + 45.0f;
    self->unk90 = angle;
    point_set(&self->off, self->radius * float_cos(self->unk90), 0.0f, self->radius * float_cos(self->unk90 - 1.5707963f), 0.0f);
    point_add(&self->at, &self->centre, &self->off);
    self->unk20 = self->at;
    if (side == -1) {
        start += 1.5707963f;
    } else {
        start -= 1.5707963f;
    }
    self->angle = start;
    point_set(&self->off, self->radius * float_cos(self->angle), 0.0f, self->radius * float_cos(self->angle - 1.5707963f), 0.0f);
    point_add(&self->at, &self->centre, &self->off);
    point_sub(&way, &D_0046AC90, &self->at);
    point_angles(&turn, point_vec(&way));
    func_00222458(self->unk4, &turn);
    func_00222338(self->unk4, D_00518470[0]);
    {
        Point size;

        point_set(&size, 1.3f, 1.3f, 1.3f, 0.0f);
        size.f[0] += random_fraction_signed() * 0.1f;
        size.f[1] += random_fraction_signed() * 0.1f;
        size.f[2] += random_fraction_signed() * 0.1f;
        func_00222240(self->unk4, &size);
    }
    func_002224B0(self->unk4, 0);
    self->unk68 = random_fraction_signed() * 80.0f + 10.0f;
    self->unk68 = float_abs(self->unk68);
    self->unk70 = 0;
    self->unk74 = 0;
    func_0022E9F8(self, 0.0f);
    self->at.f[1] = func_0022F338(&self->at);
    func_0022D5A8(self);
    self->unk60 = 0.0f;
    self->unk64 = 0.0f;
    func_00222038(self->unk4, func_0022E918, func_0022E928, self);
    self->unkA8 = 0.0f;
    point_set(&self->unkB0, 0.0f, 0.0f, 0.0f, 0.0f);
    func_0022E258(self, 0);
    self->unkC0 = self->unkD0 = self->at;
    func_0022EB18(self);
    func_00222BC8(self->unkE0, 0);
}
