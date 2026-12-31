#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct {
    u8 pad0[0x260];
    s32 effect;
    u8 pad264[0xC];
    s128 name;
    u8 pad280[0x34];
    s32 flags, state;
    s32 unk2BC, mode;
    u8 pad2C4[0x28];
    s32 slot;
} Actor;
void arr_start_motion(s32, s32, f32, s32);

void func_0033BE60(s32 arg0, Actor *self) {
    s32 kind;

    if ((self->state & 0x80000000) == 0 && (self->mode & 0x800000) == 0) {
        return;
    }
    kind = (self->state & 0x04000000) ? 3 : 1;
    if (vec_is_nonzero(self->name) || (self->flags & 8)) {
        arr_start_motion(self->effect, self->slot, 0.0f, kind);
    } else {
        arr_start_motion(self->effect, self->slot, 1.0f, kind);
    }
    if (self->mode & 0x10000) {
        arr_start_motion(self->effect, self->slot, 1.0f, 3);
    }
}
