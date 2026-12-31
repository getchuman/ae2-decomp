#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "angles.h"
#include "version.h"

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
    s32 unk88;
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
    u8 padE0[0x14];
    s32 unkF4;
    u8 padF8[0x28];
    s32 unk120;
    u8 pad124[0x5C];
    VecUnion unk180, unk190;
    u8 pad1A0[0x10];
    VecUnion unk1B0;
    u8 pad1C0[0x20];
    f32 unk1E0;
    u8 pad1E4[0x14];
    s32 unk1F8;
    u8 pad1FC[0x44];
    s128 unk240;
    u8 pad250[0x14];
    s32 unk264;
    u8 pad268[0x13C];
    s32 unk3A4;
    u8 pad3A8[0xC];
    s32 unk3B4;
    u8 pad3B8[0x2A8];
    s32 unk660;
} Fighter;

typedef struct {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad28[0x18];
    s32 unk40;
} Round;

s32 func_002DDCC8(s32, Fighter *, Fighter *, s128 *, s128 *);
void func_002DE4A8(Fighter *, s128 *, f32, f32);
void func_002DE768(Fighter *, s128, f32);
void func_002DF350(Fighter *);
void func_002DF400(Fighter *);
s16 func_002DF4F8(Fighter *);
s32 func_002DF718(Fighter *, f32, s32);
void func_003183D0(Fighter *, s32, s32);
void func_00318620(f32 **, s32 *, s32);
f32 func_00318890(f32 **, s32);
Fighter *func_00317FB0(void);
f32 angle_wrap_turn(f32);
extern Fighter *D_004D9EC8[];
extern Round *D_00535C38;

/* Looks whether self hits one of the fighters 1 to 10, starting with the one whose turn it is. What follows depends on the strength
   and the direction of the hit, and on the fighter that func_00317FB0 returns. */
void func_002DAF68(Fighter *self) {
    VecUnion delta, at, way;
    s32 n, i;
    s32 flags;

    for (n = 0; n < 10; n++) {
        Fighter *other = D_004D9EC8[(D_00535C38->unk24 + n) % 10 + 1];

        if (other->unkB8 & 4) {
            continue;
        }
        if (other->unkB4 & 0x28002) {
            continue;
        }
        if (other->unk3B4 != 0) {
            continue;
        }
        for (i = 0; i < other->unkDC; i++) {
            Fighter *last;
            f32 speed, power, from, angle, back;

            if (func_002DDCC8(i, self, other, &at.v, &way.v)) {
                self->unk84->unkE8 = 0;
                if (other->unk3A4 != 0) {
                    break;
                }
                speed = vec_x(vec_length(self->unk190.v));
                if (other->unk1E0 != 0.0f) {
                    power = speed * 0.5f;
                } else {
                    power = speed * 0.33333334f;
                }
                last = func_00317FB0();
                flags = other->unkB4;
                if (!(flags & 0x4000000)) {
                    if (flags & 0x8000) {
                        other->unkB4 = flags & ~3;
                        other->unk3A4 = 1;
                        break;
                    }
                    delta.v = vec_sub(other->unk1B0.v, at.v);
                    from = angle_wrap_turn(angle_zx(delta.f[0], delta.f[2]) - 1.5707963f);
                    angle = float_abs(angle_wrap_turn(other->unk8C - from));
                    if (other->unk80[0xB] < speed && last == 0 && func_002DF718(other, angle, 0)) {
                        func_002DE4A8(self, &at.v, power, 0.0f);
                        self->unk84->unk74 = other->unkC4;
                        break;
                    }
                    if (D_00535C38->unk40 == 1 && speed > 1.7f && last == 0 && func_002DF718(other, angle, 0)) {
                        func_002DE4A8(self, &at.v, power, 0.0f);
                        self->unk84->unk74 = other->unkC4;
                        break;
                    }
                    back = float_abs(angle_wrap_turn(other->unk8C - from - 3.1415926f));
                    if (back > 0.78539813f && back < 5.4977869f && !(other->unkB4 & 3) && !func_002DF4F8(other)) {
                        other->unkB4 &= ~3;
                        other->unk3A4 = 1;
                        break;
                    }
                    if (other->unk80[0xC] < speed && !((flags = other->unkB4) & 3)) {
                        other->unkB4 = flags & ~3;
                        other->unk3A4 = 1;
                        break;
                    }
                    if (i == 0) {
                        other->unkB4 &= ~3;
                        other->unk3A4 = 1;
                        break;
                    }
                }
                if (last == 0) {
                    if (other->unkB4 & 0x4000000) {
                        break;
                    }
                    func_002DF400(other);
                    other->unkB4 &= ~2;
                    if (self->unk1E0 > 0.2f) {
                        func_002DF350(other);
                    }
                    break;
                }
                if (last->unk660 == other->unk660) {
                    if (last->unkB4 & 1) {
                        other->unkB4 &= ~2;
                    } else {
                        func_002DF400(other);
                        other->unkB4 &= ~2;
                    }
                    break;
                }
                flags = last->unkB4;
                if (flags & 2) {
                    last->unk264 = 0;
                    last->unkB4 = flags & ~2;
                    if (other->unkB4 & 0x4000000) {
                        if (!func_002DF718(last, 0.0f, 1)) {
                            break;
                        }
                        if (random_unit() * 100.0f < other->unk80[0xD]) {
                            func_002DF400(other);
                        } else {
                            func_002DE768(self, other->unk240, self->unk1E0 * 0.2f + other->unk80[0] * func_00318890(&other->unk80, 4) * 0.5f);
                            func_003183D0(other, 2, 10);
                            self->unk84->unk74 = other->unkC4;
                        }
                    } else {
                        func_002DF400(other);
                    }
                    break;
                }
                if (func_002DF4F8(last)) {
                    break;
                }
                last->unk264 = 0;
                last->unkB4 &= ~1;
                func_003183D0(last, 2, 10);
                if (other->unkB4 & 0x4000000) {
                    if (!func_002DF718(last, 0.0f, 1)) {
                        break;
                    }
                    if (random_unit() * 100.0f < other->unk80[0xD]) {
                        func_002DF400(other);
                    } else {
                        func_002DE768(self, other->unk240, self->unk1E0 * 0.2f + other->unk80[0] * func_00318890(&other->unk80, 4) * 0.5f);
                        func_003183D0(other, 2, 10);
                        self->unk84->unk74 = other->unkC4;
                    }
                } else {
                    if (other->unk88 != last->unk88) {
                        last->unk1F8 |= 0x20000;
                        last->unkB4 |= 0x20000;
                        last->unkB8 |= 1;
                        other->unkF4 = FRAMES(60);
                        func_00318620(&other->unk80, &other->unk120, 7);
                    }
                    func_002DF400(other);
                }
                break;
            }
            other->unk3A4 = 0;
        }
        self->unk3B4 = 1;
    }
}
