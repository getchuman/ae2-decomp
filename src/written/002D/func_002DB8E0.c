#include "common.h"
#include "mmi.h"
#include "vu0.h"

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
    u8 pad88[0x10];
    f32 unk98;
    u8 pad9C[0x10];
    f32 unkAC;
    u8 padB0[0x4];
    s32 unkB4;
    s32 unkB8;
    u8 padBC[0x8];
    s32 unkC4;
    u8 padC8[0xB8];
    VecUnion unk180;
    u8 pad190[0x10];
    VecUnion unk1A0, unk1B0;
    u8 pad1C0[0x20];
    f32 unk1E0;
    u8 pad1E4[0x9C];
    VecUnion unk280, unk290;
    u8 pad2A0[0x20];
    s128 unk2C0;
    u8 pad2D0[0xDC];
    s32 unk3AC;
    u8 pad3B0[0x2B0];
    s32 unk660;
} Fighter;

typedef struct {
    u8 pad0[0x24];
    s32 unk24;
} Round;

s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
s32 effect_follow(s32, s128 *, s128 *, s32, s128);
s32 func_002DDF08(Fighter *, Fighter *, s128 *, s128 *, s128, s128, f32);
void func_002DE768(Fighter *, s128, f32);
void func_002F9FF0(s32);
void func_00315028(f32);
Fighter *func_00317FB0(void);
f32 func_00318890(f32 **, s32);
extern Fighter *D_004D9EC8[];
extern s128 D_005209C0[], D_005209D0[];
extern Round *D_00535C38;

void func_002DB8E0(Fighter *self) {
    s128 at, way;
    s32 i;

    for (i = 0; i < 10; i++) {
        Fighter *other = D_004D9EC8[(D_00535C38->unk24 + i) % 10 + 1];
        Fighter *last;

        if (other->unk660 == 0) {
            continue;
        }
        if (!(other->unkB8 & 0x20)) {
            continue;
        }
        if (other->unk3AC != 0) {
            continue;
        }
        if (func_002DDF08(self, other, &at, &way, other->unk280.v, other->unk290.v, self->unkAC + other->unk80[0x20]) != 0) {
            self->unk84->unkE8 = 0;
            D_004D9EC8[0]->unk84->unk88 &= ~1;
            last = func_00317FB0();
            if (last != 0 && last->unkC4 != self->unkC4 && !(other->unkB4 & 0x4000000)) {
                if (other->unkB8 & 0x20000000) {
                    continue;
                }
                func_002F9FF0(0);
                other->unkB8 |= 0x80000000;
                continue;
            }
            if (other->unkB4 & 0x10000000) {
                f32 rate = func_00318890(&other->unk80, 3);

                func_002DE768(self, other->unk2C0, self->unk1E0 * 0.6f + other->unk80[4] * rate);
            }
            if (self->unkB4 & 0x4000000) {
                f32 rate = func_00318890(&other->unk80, 4);

                func_002DE768(self, other->unk2C0, self->unk1E0 * 0.2f + other->unk80[0] * rate * 0.5f);
            }
            other->unkB8 = (other->unkB8 | 0x1000) & ~0x20;
            self->unk84->unk74 = other->unkC4;
            self->unk1A0.v = other->unk280.v;
            self->unk1B0.v = other->unk290.v;
            self->unk180.f[1] = 0.1f;
            if (last != 0 && (last->unkB4 & 3)) {
                last->unkB4 &= ~3;
            }
            if (D_004D9EC8[0]->unk84->unk88 & 0x20) {
                self->unk180.f[1] = 0.8f;
                self->unk98 *= 0.75f;
            }
            func_00315028(1.0f);
            if (!(other->unkB8 & 0x80000000)) {
                func_002F9FF0(0);
                other->unkB8 |= 0x80000000;
                if (self->unk98 >= 2.0f) {
                    effect_make_turned(D_005209C0[0], self->unk1A0.v, self->unk180.v, 0.0f);
                    effect_follow(effect_make(D_005209D0[0], 0), &self->unk1A0.v, &self->unk180.v, 0, 0);
                }
            }
            return;
        } else {
            self->unk3AC = 1;
        }
    }
}
