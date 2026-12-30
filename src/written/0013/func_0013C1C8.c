#include "common.h"
#include "mmi.h"

/* What the function shows of the structures. The names are guesses. */
typedef struct {
    s128 name;
    u8 body[0x44];
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    u64 model;
    u8 pad70[0xE0];
    u8 state[0xC0];
    s32 kind;
    s128 part;
    s128 unk230;
    s128 up;
    s128 upBefore;
    f32 unk260;
    s32 unk264;
    s32 unk268;
    s32 unk26C;
} Child; /* size 0x270 */

typedef struct {
    void *model;
    u8 pad4[0x8AC];
    Child child[8];
    s32 count;
} Parent;

void func_00137EF8(s32);
void func_00137F38(s32, s32, s128, s32);
void func_00138DD8(s32, s128);
s32 func_001DA978(s32);
s32 func_003480D0(s128);

/* Adds a child to the structure. */
void func_0013C1C8(Parent *self, s128 name, s128 part, s32 kind, s128 model, s128 motion, s32 flags) {
    s32 n = self->count;
    Child *child = &self->child[n];
    u8 *state = child->state;

    self->count = n + 1;

    if (vec_is_nonzero(part)) {
        func_00138DD8((s32) self, part);
    }
    child->name = name;
    child->kind = kind;
    child->part = part;
    child->unk230 = 0;
    child->up = vec_with_y_in_high(0, 1.0f);
    child->upBefore = vec_with_y_in_high(0, 1.0f);
    child->unk260 = 1.0f;
    child->unk264 = 1;
    child->unk268 = flags;
    child->unk26C = 1;
    child->unk54 = func_003480D0(model);
    child->unk58 = 0;
    child->unk64 = 0x20;
    child->model = (u32) func_001DA978((s32) self->model);
    switch (child->kind) {
    case 0:
        child->unk5C = 7;
        func_00137EF8((s32) state);
        func_00137F38((s32) state, (s32) child->body, motion, 1);
        break;
    case 1:
        child->unk5C = 0;
        break;
    }
}
