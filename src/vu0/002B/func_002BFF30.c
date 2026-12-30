#include "common.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    u8 pad0[0x374];
    s8 unk374;
    u8 pad375[0x56B];
    s128 way;
    u8 pad8F0[0x94];
    s8 unk984;
    u8 pad985[0x22B];
    s128 unkBB0;
    u8 padBC0[0x220];
    VecUnion aim;
    f32 height;
    s32 count;
    s32 ids[16];
    f32 ranks[16];
    s32 used[16];
    s32 chosen;
    f32 volume;
    u8 padEC0[0x1B4];
    s32 voice, voice2;
} Player;
typedef struct {
    u8 pad0[0x10];
    s128 position;
} Thing;
typedef struct {
    s32 now, pressed;
    u8 pad8[0x68];
    f32 push;
    u8 pad74[0x1C];
} Pad;
typedef struct {
    u8 pad0[0x40];
    s32 number;
} Entry;

s32 sprintf(void *, const char *, ...);
Entry *func_00129D30(s32, s128);
void func_001AE3F8(s32, s32);
s32 func_001B79C0(s32);
void func_001B7AF0(s32);
void func_001B7CE0(s32, f32);
s32 func_001C57B8(s32);
s32 func_001C5808(s32);
s128 func_001C5820(s32);
Thing *func_001DA978(s32);
s32 func_001FE5B0(void);
void func_0022C318(Entry *, s32, void *, f32);
s128 func_0026DDF0(s128, s128, f32);
s32 func_00270BE0(s32, Thing *);
void func_00271138(s32);
s32 func_002711C0(void);
s32 func_002711F0(void);
void func_00271250(s32, s128);
void func_00280FD8(s32);
s32 func_00281290(s128, s128);
s32 func_002816E0(s32, void *, void *, void *, s128);
void func_002B3F00(Player *, s32);
void func_002B3FC8(Player *, s32);
s32 func_002B4058(Player *, s32);
void func_002BFE10(Player *);
void func_002BFE40(Player *);
s32 func_002C0CD8(Player *, s32, s128, f32, f32, f32, f32);

extern s32 D_003B2104[], D_003B211C[];
extern Pad D_003E01C0[];
extern s128 D_004D5320[];
extern s128 D_0051FA20[], D_0051FA30[];
extern const char D_0051FA40[], D_0051FA50[], D_0051FA60[];
extern s32 D_00535A00;
extern s32 D_005366D8;
extern f32 D_005366DC;
extern s128 D_005DFC80[], D_005DFC90[];

/* While the player aims with the second stick: looks for the things in that direction, shows the way to the nearest one, and on a
   button chooses one, first those that were not among the last sixteen chosen. */
void func_002BFF30(Player *self) {
    VecUnion way;
    Thing *target = NULL;
    f32 range;
    s32 count, i, k, best, last, seen, thing;

    if (func_002711F0() != 0) {
        func_001B7AF0(self->voice);
        self->voice = -1;
        func_001B7AF0(self->voice2);
        self->voice2 = -1;
        func_002B3FC8(self, 7);
        return;
    }
    if (self->unk374 != 0) {
        return;
    }
    way.v = vec_normalize(D_004D5320[0]);
    if (D_003E01C0[0].push == 0.0f) {
        func_002BFE40(self);
        self->aim.v = func_0026DDF0(self->aim.v, self->way, 0.13962633f);
        self->height *= 0.8f;
    } else {
        count = self->count;
        if (self->voice < 0) {
            self->voice = func_001B79C0(0x820);
        }
        self->aim.v = func_0026DDF0(self->aim.v, way.v, 0.52359869f);
        D_005DFC90[0] = vec_normalize(vec_with_y(self->aim.v, self->height));
        range = D_003B211C[0] == 100 ? 500.0f : -10.0f;
        func_002C0CD8(self, 0, self->aim.v, range, 300.0f, -200.0f, 0.3490658f);
        if (self->count > 0) {
            thing = func_001C57B8(self->ids[0]);
            if (thing != 0) {
                target = func_001DA978(thing);
            }
        }
        if (target != NULL) {
            s128 away = vec_sub(target->position, self->unkBB0);
            f32 near;

            self->height = low_float(prot3w(vec_normalize(away))) * 0.1f + self->height * 0.9f;
            if (count == 0) {
                if (D_00535A00 != 0) {
                    func_00280FD8(D_00535A00);
                    D_00535A00 = 0;
                }
                D_00535A00 = func_002816E0(func_00281290(D_0051FA20[0], 0), D_005DFC80, D_005DFC90, &D_005366DC, 0);
                D_005366D8 = 2;
            }
            if (func_002B4058(self, 7) == 0) {
                func_002B3F00(self, 7);
            }
            if (self->voice2 < 0) {
                self->voice2 = func_001B79C0(0x821);
            }
            near = float_clamp((vec_x(vec_length(away)) - 100.0f) * 0.001f, 0.0f, 1.0f);
            near = (1.0f - near) * 0.7f;
            self->volume = self->volume * 0.8f + 0.2f * (near + 0.8f);
            func_001B7CE0(self->voice2, self->volume);
        } else {
            if (D_00535A00 != 0 && D_005366D8 == 2) {
                func_00280FD8(D_00535A00);
                D_00535A00 = 0;
                D_005366D8 = 0;
                func_001B7AF0(self->voice2);
                self->voice2 = -1;
                func_001B7AF0(self->voice);
                self->voice = -1;
                self->voice = func_001B79C0(0x820);
            }
            if (D_00535A00 == 0) {
                D_00535A00 = func_002816E0(func_00281290(D_0051FA30[0], 0), D_005DFC80, D_005DFC90, &D_005366DC, 0);
                D_005366D8 = 1;
            }
            self->height *= 0.9f;
            func_002B3FC8(self, 7);
            func_002BFE10(self);
        }
    }
    self->aim.f[1] = 0.0f;
    if ((D_003E01C0[0].pressed & 0x100) && target != NULL && D_003B2104[0] == 0 && func_002711C0() == 0 && func_001C5808(self->ids[0]) == 0) {
        s128 name;
        Entry *entry;

        best = 0;
        if (self->count >= 2) {
            last = -1;
            for (i = 0; i < self->count; i++) {
                seen = 0;
                if (self->ids[i] == 0 || func_001C5808(self->ids[i]) != 0) {
                    continue;
                }
                for (k = 0; k < 16 && self->used[k] != 0; k++) {
                    if (self->ids[i] == self->used[k]) {
                        seen = 1;
                        if (last < k) {
                            last = k;
                            best = i;
                        }
                        break;
                    }
                }
                if (!seen) {
                    best = i;
                    break;
                }
            }
            if (best != 0) {
                thing = func_001C57B8(self->ids[best]);
                if (thing != 0) {
                    target = func_001DA978(thing);
                }
            }
        }
        self->chosen = self->ids[best];
        for (k = 15; k > 0; k--) {
            self->used[k] = self->used[k - 1];
        }
        self->used[0] = self->ids[best];
        func_00270BE0(1, target);
        func_00271138(5);
        func_001AE3F8(0, 0x100);
        self->unk984 = 0;
        name = func_001C5820(self->chosen);
        entry = func_00129D30(func_001FE5B0(), name);
        if (entry != NULL && entry->number >= 0) {
            VecUnion a, b, c;

            a.v = b.v = c.v = 0;
            sprintf(&a, D_0051FA40, entry->number);
            sprintf(&b, D_0051FA50, entry->number);
            sprintf(&c, D_0051FA60, entry->number);
            func_00271250(0, a.v);
            func_00271250(1, b.v);
            func_00271250(2, c.v);
            func_0022C318(entry, 0, NULL, 1.0f);
        } else {
            func_00271250(0, 0);
            func_00271250(1, 0);
            func_00271250(2, 0);
        }
    }
}
