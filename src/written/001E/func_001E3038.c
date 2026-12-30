#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct {
    s32 id;
    u8 pad4[0x1C];
    s128 pos;
} Target;
typedef struct {
    s32 *type;
    u8 pad4[0x13C];
    s32 target;
    u8 pad144[0xC];
    s128 pos;
    s32 unk160, flags, unk168, tries, ticks;
} Mover;
s128 func_001E28B0(Mover *);
Target *func_001E2E08(Mover *, s128);
extern s32 D_00534524;

void func_001E3038(Mover *self) {
    Target *target = func_001E2E08(self, func_001E28B0(self));

    if (target != 0) {
        self->target = target->id;
        self->pos = target->pos;
        self->flags |= 0x10;
        self->tries = 0;
    } else {
        self->flags &= ~0x10;
    }
    if ((self->flags & 9) == 0) {
        self->ticks++;
        if (self->ticks >= self->type[0x4D]) {
            self->tries++;
            if (self->tries < D_00534524) {
                self->flags |= 8;
            } else {
                self->flags |= 1;
            }
        }
    }
}
