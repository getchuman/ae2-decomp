#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "point.h"
#include "version.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s64 unk8;
    Point at;
    Point unk20;
    Point off;
    Point centre;
    u8 unk50[0x10];
    Point turn;
    u8 unk70[0x8];
    s64 unk78;
    s32 unk80;
    s32 unk84;
    f32 radius;
    f32 angle;
    f32 unk90;
    s32 unk94;
    s64 unk98;
    s64 unkA0;
} Orbit;

f32 float_cos(f32);
void func_00222338(s32, s128);
s32 random_int_positive(void);
void func_0022DD40(Orbit *);
void func_0022E258(Orbit *, s32);
s32 __umoddi3(s32, s32);
extern s128 D_00518460[];
void func_00222840(s32);
void func_00222B70(s32, f32, f32, f32);
void func_0022D938(s32);
void func_0022DE98(s32);
void func_0022EA68(s32);
void func_0022EDC0(s32);

void func_0022DA00(Orbit *self) {
    Point old;
    Point way;
    Point turn;
    f32 height;

    self->unk80++;
    if (self->unk94 > 0) {
        if (--self->unk94 == 0) {
            self->unk98 = 1;
        }
    } else if (self->unk94 == 0) {
        if (self->unk98 == 1) {
            func_00222338(self->unk4, D_00518460[BY_VERSION(0, 1)]);
            self->unk98 = 0;
        }
        if (self->unkA0 == 0 && __umoddi3(random_int_positive(), 0x1C2) == 0xD) {
            func_0022E258(self, 1);
        }
        old = self->at;
        point_set(&self->off, self->radius * float_cos(self->angle), 0.0f, self->radius * float_cos(self->angle - 1.5707963f), 0.0f);
        height = self->at.f[1];
        point_add(&self->at, &self->centre, &self->off);
        self->at.f[1] = height;
        point_sub(&way, &self->at, &old);
        point_angles(&turn, point_vec(&way));
        self->turn.f[1] = turn.f[1];
        if (self->unk90 > self->angle) {
            self->angle += 0.0031415923f;
        } else {
            self->angle -= 0.0031415923f;
        }
        if (float_abs(self->unk90 - self->angle) < 0.015707961f) {
            func_0022DD40(self);
        }
    }
}

void func_0022F118(s32 arg0) {
    s64 temp_a1;
    void *temp_v0;

    temp_a1 = M2C_FIELD(arg0, s64 *, 0x78);
    if (temp_a1 & 2) {
        func_0022DE98(arg0);
    } else if (((s32) (temp_a1 & 1)) != 0) {
        func_0022DA00(arg0);
    } else if (temp_a1 & 4) {
        func_0022D938(arg0);
    }
    func_0022EA68(arg0);
    func_00222B70(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, f32 *, 0x10), M2C_FIELD(arg0, f32 *, 0x14), M2C_FIELD(arg0, f32 *, 0x18));
    func_00222840(M2C_FIELD(arg0, s32 *, 4));
    temp_v0 = arg0 + 0x50;
    M2C_FIELD(temp_v0, s32 *, 0) = 0;
    M2C_FIELD(temp_v0, s32 *, 4) = 0;
    M2C_FIELD(temp_v0, s32 *, 8) = 0;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0;
    func_0022EDC0(arg0);
}
