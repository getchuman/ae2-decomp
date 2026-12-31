#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "angles.h"

/* The names are guesses. */
typedef struct {
    u8 pad0[0x74];
    s32 unk74;
    u8 pad78[0x10];
    s32 unk88;
    u8 pad8C[0x5C];
    s32 unkE8;
} State;

typedef struct {
    u8 pad0[0x80];
    f32 *unk80;
    State *unk84;
    u8 pad88[4];
    f32 unk8C;
    u8 pad90[0x1C];
    f32 unkAC;
    u8 padB0[0x4];
    s32 unkB4;
    s32 unkB8;
    u8 padBC[0x8];
    s32 unkC4;
    u8 padC8[0x14];
    s32 unkDC;
    u8 padE0[0xA0];
    VecUnion unk180, unk190;
    u8 pad1A0[0x10];
    VecUnion unk1B0;
    u8 pad1C0[0x20];
    f32 unk1E0;
    u8 pad1E4[0x1BC];
    s32 unk3A0;
    s32 unk3A4;
} Fighter;

typedef struct {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x18];
    s32 unk40;
} Round;

s32 func_002DDAE0(s32, Fighter *, Fighter *, s128 *, s128 *);
void func_002DE378(Fighter *, Fighter *, s128 *, f32, f32);
void func_002DE4A8(Fighter *, s128 *, f32, f32);
void func_002DE570(Fighter *, Fighter *, f32, f32);
void func_002DF350(Fighter *);
void func_002DF400(Fighter *);
s16 func_002DF4F8(Fighter *);
s32 func_002DF718(Fighter *, f32, s32);
void func_002F9FF0(s32);
Fighter *func_00317FB0(void);
f32 angle_wrap_turn(f32);
extern Fighter *D_004D9EC8[];
extern Round *D_00535C38;

/* Looks whether self runs into one of the fighters 1 to 10, starting with the one whose turn it is, and pushes both apart. */
void func_002DAAC8(Fighter *self) {
    VecUnion delta, at, way;
    s32 n, i;
    s32 flags;

    for (n = 0; n < 10; n++) {
        Fighter *other = D_004D9EC8[(D_00535C38->unk24 + n) % 10 + 1];

        if (other->unkB8 & 2) {
            continue;
        }
        if (other->unk3A0 != 0) {
            continue;
        }
        for (i = 0; i < other->unkDC; i++) {
            Fighter *last;
            f32 speed, power, from, angle;

            if (func_002DDAE0(i, self, other, &at.v, &way.v) == 0) {
                continue;
            }
            self->unkB8 |= 0x80;
            other->unkB8 |= 0x80;
            self->unk84->unk74 = other->unkC4;
            self->unk84->unkE8 = 0;
            speed = vec_x(vec_length(self->unk190.v));
            if (other->unk1E0 != 0.0f) {
                power = speed * 0.5f;
            } else {
                power = speed * 0.33333334f;
            }
            last = func_00317FB0();
            if (!((flags = other->unkB4) & 0x4000000)) {
                if ((flags = other->unkB4) & 0x8000) {
                    func_002F9FF0(3);
                    func_002DE4A8(self, &at.v, power, 0.0f);
                    other->unkB4 &= ~3;
                    other->unk3A4 = 1;
                } else {
                    delta.v = vec_sub(other->unk1B0.v, at.v);
                    from = angle_wrap_turn(angle_zx(delta.f[0], delta.f[2]) - 1.5707963f);
                    angle = float_abs(angle_wrap_turn(other->unk8C - from));
                    if (other->unk80[0xB] < speed && last == 0 && func_002DF718(other, angle, 0)) {
                        func_002DE4A8(self, &at.v, power, 0.0f);
                    } else if (D_00535C38->unk40 == 1 && speed > 1.7f && last == 0 && func_002DF718(other, angle, 0)) {
                        func_002DE4A8(self, &at.v, power, 0.0f);
                    } else {
                        f32 back = float_abs(angle_wrap_turn(other->unk8C - from - 3.1415926f));
                        if (back > 0.78539813f && back < 5.4977869f && !((flags = other->unkB4) & 3) && !func_002DF4F8(other)) {
                            func_002DE4A8(self, &at.v, power, 0.0f);
                            func_002F9FF0(3);
                            other->unkB4 &= ~3;
                            other->unk3A4 = 1;
                        } else if (other->unk80[0xC] < speed && !((flags = other->unkB4) & 3)) {
                            func_002DE570(self, other, power + 0.1f, other->unk80[8] * 0.5f);
                            func_002F9FF0(3);
                            other->unkB4 &= ~3;
                            other->unk3A4 = 1;
                        } else if (i == 0) {
                            func_002DE378(self, other, &at.v, power, 0.0f);
                            other->unkB4 &= ~2;
                            if (self->unk1E0 > 0.2f) {
                                func_002DF350(other);
                            } else {
                                func_002F9FF0(3);
                            }
                            other->unk3A4 = 1;
                        } else if ((flags = other->unkB4) & 2) {
                            func_002DF400(other);
                        }
                    }
                }
            } else if ((flags = other->unkB4) & 2) {
                func_002DF400(other);
            }
            break;
        }
        self->unk3A0 = 1;
    }
}
