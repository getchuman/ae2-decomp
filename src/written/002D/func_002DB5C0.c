#include "common.h"
#include "mmi.h"

/* The names are guesses. */
typedef struct {
    f32 unk0;
    u8 unk4[0x78];
    f32 unk7C;
} Shape;
typedef struct {
    u8 unk0[0x74];
    s32 unk74;
    u8 unk78[0x10];
    s32 unk88;
    u8 unk8C[0x5C];
    s32 unkE8;
} Link;
typedef struct {
    Shape *shape;
    Link *link;
} Part;
typedef struct {
    u8 unk0[0x80];
    Part part;
    u8 unk88[0x10];
    f32 unk98;
    u8 unk9C[0x10];
    f32 radius;
    u8 unkB0[4];
    s32 flags, unkB8;
    u8 unkBC[8];
    s32 id;
    u8 unkC8[0xB8];
    union {
        s128 q;
        f32 f[4];
    } unk180;
    u8 unk190[0x10];
    s128 unk1A0;
    u8 unk1B0[0x30];
    f32 unk1E0;
    u8 unk1E4[0x2C];
    s128 unk210, unk220;
    u8 unk230[0x10];
    s128 unk240;
    u8 unk250[0x158];
    s32 unk3A8;
    u8 unk3AC[0x2B4];
    s32 unk660;
} Thing;
typedef struct {
    u8 unk0[0x24];
    s32 first;
} Order;

s32 effect_make(s128, s128);
s32 effect_make_turned(s128, s128, s128, f32);
s32 effect_follow(s32, s128 *, s128 *, s32, s128);
s32 func_002DDF08(Thing *, Thing *, s128 *, s128 *, s128, s128, f32);
void func_002DE768(Thing *, s128, f32);
void func_002F9FF0(s32);
void func_00315028(f32);
Thing *func_00317FB0(void);
f32 func_00318890(Part *, s32);

extern Thing *D_004D9EC8[]; /* the first one is special, ten others follow */
extern s128 D_005209A0[];
extern s128 D_005209B0[];
extern Order *D_00535C38;

void func_002DB5C0(Thing *self) {
    s128 a, b;
    f32 radius;
    s32 i;
    Thing *thing, *other;

    for (i = 0; i < 10; i++) {
        thing = D_004D9EC8[(D_00535C38->first + i) % 10 + 1];
        if (thing->unk660 == 0 || !(thing->unkB8 & 0x10) || thing->unk3A8 != 0) {
            continue;
        }
        radius = self->radius + thing->part.shape->unk7C;
        if (thing->flags & 0x4000000) {
            radius = 6.0f;
        }
        if (func_002DDF08(self, thing, &a, &b, thing->unk210, thing->unk220, radius) != 0) {
            self->part.link->unkE8 = 0;
            D_004D9EC8[0]->part.link->unk88 &= ~1;
            other = func_00317FB0();
            if (other != 0 && other->id != self->id && !(thing->flags & 0x4000000)) {
                if (!(thing->unkB8 & 0x20000000)) {
                    func_002F9FF0(1);
                    thing->unkB8 |= 0x20000000;
                }
                continue;
            }
            if (thing->flags & 0x10000000) {
                func_002DE768(self, thing->unk240,
                              self->unk1E0 * 0.4f + thing->part.shape->unk0 * func_00318890(&thing->part, 4));
            }
            if (thing->flags & 0x4000000) {
                func_002DE768(self, thing->unk240,
                              self->unk1E0 * 0.2f + thing->part.shape->unk0 * func_00318890(&thing->part, 4) * 0.5f);
            }
            thing->unkB8 |= 0x800;
            self->part.link->unk74 = thing->id;
            self->unk180.f[1] = 0.1f;
            func_00315028(1.0f);
            if (D_004D9EC8[0]->part.link->unk88 & 0x20) {
                self->unk180.f[1] = 1.5f;
                self->unk98 *= 0.75f;
            }
            if (!(thing->unkB8 & 0x20000000)) {
                func_002F9FF0(1);
                thing->unkB8 |= 0x20000000;
                if (self->unk98 >= 2.0f) {
                    effect_make_turned(D_005209A0[0], self->unk1A0, self->unk180.q, 0.0f);
                    effect_follow(effect_make(D_005209B0[0], 0), &self->unk1A0, &self->unk180.q, 0, 0);
                }
            }
            return;
        }
        self->unk3A8 = 1;
    }
}
