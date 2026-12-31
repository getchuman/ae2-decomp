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
    Point speed;
    Point turn;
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
    u8 unkA8[0xD8];
    s32 unk180;
} Orbit;

typedef struct {
    Point at;
    u8 unk10[0x7870];
} Player;

void func_00222338(s32, s128);
u64 random_int_positive(void);
s32 func_0022DDB8(Orbit *);
extern s128 D_0046ACE0[];
extern s128 D_0046AD20[];
extern s128 D_0046AD80[];
extern s128 D_0046ADC0[];
extern s128 D_0046AE00[];
extern Player D_0046DB10[];

static inline s128 *color_at(s128 *table, s32 index) {
    return &table[index];
}

void func_0022DE98(Orbit *self) {
    Point way;
    Point turn;

    if (++self->unk84 > FRAMES(60) && func_0022DDB8(self) != 0) {
        return;
    }
    if (self->unk74 != self->unk70 || self->unk84 == 1) {
        self->unk74 = self->unk70;
        switch (self->unk70) {
        case 4:
            func_00222338(self->unk4, *color_at(D_0046ACE0, random_int_positive() & 3));
            break;
        case 3:
            func_00222338(self->unk4, *color_at(D_0046AD20, random_int_positive() % 6));
            break;
        case 2:
            func_00222338(self->unk4, *color_at(D_0046AD80, random_int_positive() & 3));
            break;
        case 1:
            func_00222338(self->unk4, *color_at(D_0046ADC0, random_int_positive() & 3));
            break;
        default:
            func_00222338(self->unk4, *color_at(D_0046AE00, random_int_positive() % 5));
            break;
        }
    }
    point_sub(&way, &D_0046DB10[self->unk180].at, &self->at);
    point_angles(&turn, point_vec(&way));
    self->turn.f[1] = turn.f[1];
    point_add(&self->at, &self->at, &self->speed);
}
