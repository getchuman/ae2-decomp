#include "common.h"

/* What the function shows of the structure. The names are guesses. */
typedef struct {
    s128 place;
    u8 pad10[0x2BC];
    s32 flags;      /* 0x2CC */
    u8 pad2D0[0x4];
    s32 state;      /* 0x2D4 */
    u8 pad2D8[0xC];
    s32 unk2E4;
    u8 pad2E8[0xE8];
    s128 owner;     /* 0x3D0 */
    u8 pad3E0[0x10];
    f32 unk3F0;
} Actor;

s32 object_find(s128);
s32 func_001DA8C8(s32);
s32 effect_make_turned(s128, s128, s128, f32);
void func_0033A390(s32, Actor *);
s32 stage_object_on_hit(s32, Actor *);
s32 func_0033B780(s32);
extern s128 D_005230E0[];

s128 hndle_on_hit(s32 id, Actor *self, s128 name) {
    s128 place;
    s32 handle;

    func_0033A390(id, self);
    if (!(stage_object_on_hit(id, self) & 1)) {
        return 0;
    }
    switch (self->state) {
    case 0:
        self->unk2E4 = 1;
        self->flags |= 1;
        handle = func_0033B780(object_find(self->owner));
        if (handle == 0) {
            return 0;
        }
        if (func_001DA8C8(handle) & 0x20) {
            place = self->place;
            self->unk3F0 = 1.0f;
            effect_make_turned(D_005230E0[0], place, 0, 0.8f);
        }
        self->state = 1;
    case 1:
        /* matching device: the game asks for state 1 although nothing is left of what it did there. */
        if (0) {
        }
        break;
    case 2:
        break;
    }
    return 3;
}
