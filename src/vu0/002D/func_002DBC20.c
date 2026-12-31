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

/* A capsule that hits, from one end to the other, and where it throws. */
typedef struct {
    s128 from;
    s128 to;
    s128 way;
    s128 unk30;
} Reach;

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
    u8 padC8[0x20];
    s32 unkE8;
    u8 padEC[0x94];
    VecUnion unk180, unk190;
    u8 pad1A0[0x10];
    VecUnion unk1B0;
    u8 pad1C0[0x20];
    f32 unk1E0;
    u8 pad1E4[0xFC];
    Reach reach[2];   /* 0x2E0 */
    u8 pad360[0x50];
    s32 unk3B0;
} Fighter;

typedef struct {
    u8 pad0[0x40];
    s32 unk40;
} Round;

typedef struct {
    s32 at[2];
} Pair;

s32 func_002DDF08(Fighter *, Fighter *, s128 *, s128 *, s128, s128, f32);
void func_002DE4A8(Fighter *, s128 *, f32, f32);
void func_002DE7E8(Fighter *, s128, f32);
s32 func_002DF588(Fighter *, s32);
s32 func_002DF718(Fighter *, f32, s32);
void func_002F9FF0(s32);
void func_00315028(f32);
Fighter *func_00317FB0(void);
f32 angle_wrap_turn(f32);
extern Fighter *D_004D9EC8[];
extern Pair D_00535A18[];
extern Round *D_00535C38;

/* Looks whether self is touched by one of the two reaches of fighter 5 or 10, and throws it off or knocks the other back. */
void func_002DBC20(Fighter *self) {
    Pair order = D_00535A18[0];
    VecUnion at, way;
    s32 n, side;

    for (n = 0; n < 2; n++) {
        Fighter *other = D_004D9EC8[order.at[n]];

        if (!(other->unkB8 & 0x40)) {
            continue;
        }
        if (other->unk3B0 != 0) {
            continue;
        }
        for (side = 0; side < 2; side++) {
            Fighter *last;
            f32 speed, power, angle;
            VecUnion delta;

            if (func_002DDF08(self, other, &at.v, &way.v, other->reach[side].from, other->reach[side].to, self->unkAC + other->unk80[0x21]) == 0) {
                continue;
            }
            self->unk84->unkE8 = 0;
            D_004D9EC8[0]->unk84->unk88 &= ~1;
            self->unk84->unk74 = other->unkC4;
            self->unk180.f[1] = 0.1f;
            self->unk3B0 = 1;
            last = func_00317FB0();
            if (last != 0 && (last->unkB4 & 3)) {
                last->unkB4 &= ~3;
            }
            if (!(other->unkB8 & 0x40000000)) {
                func_002F9FF0(0);
                other->unkB8 |= 0x40000000;
            }
            func_00315028(1.0f);
            speed = vec_x(vec_length(self->unk190.v));
            if (other->unk1E0 != 0.0f) {
                power = speed * 0.5f;
            } else {
                power = speed * 0.33333334f;
            }
            delta.v = vec_sub(other->unk1B0.v, at.v);
            angle = float_abs(angle_wrap_turn(other->unk8C - angle_wrap_turn(angle_zx(delta.f[0], delta.f[2]) - 1.5707963f)));
            if (other->unk80[0xB] < speed && last == 0 && func_002DF718(other, angle, 0)) {
                func_002DE4A8(self, &at.v, power, 0.0f);
                other->unkB8 &= ~0x40;
                other->unkE8 = 1;
                break;
            }
            if (D_00535C38->unk40 == 1 && speed > 1.7f && last == 0 && func_002DF718(other, angle, 0)) {
                func_002DE4A8(self, &at.v, power, 0.0f);
                other->unkB8 &= ~0x40;
                other->unkE8 = 1;
                break;
            } else if (func_002DF588(other, 1)) {
                if (other->unkB4 & 0x400) {
                    func_002DE7E8(self, other->reach[side].way, self->unk1E0 * 0.2f + other->unk1E0 * 0.3f + 0.5f);
                }
                if (other->unkB4 & 0x800) {
                    func_002DE7E8(self, other->reach[side].way, self->unk1E0 * 0.2f + other->unk1E0 * 0.3f + 0.5f);
                }
                if (other->unkB4 & 0x200) {
                    func_002DE7E8(self, other->reach[side].way, self->unk1E0 * 0.2f + other->unk1E0 * 0.15f + 1.0f);
                }
                if (side == 0) {
                    other->unkB8 |= 0x2000;
                } else {
                    other->unkB8 |= 0x4000;
                }
            }
            other->unkB8 &= ~0x40;
            other->unkE8 = 1;
            break;
        }
    }
}
