#include "pad_recording.h"

void func_0022F640(Pad *self, s64 changed) {
    Recording *rec = &self->rec;

    if (changed == 1 || self->rec.frame == 0) {
        rec->time[(s32)self->rec.index] = (u16)self->rec.frame;
        rec->direction[(s32)self->rec.index][0] = self->dir[0];
        rec->direction[(s32)self->rec.index][1] = self->dir[1];
        self->rec.index++;
    }
    self->rec.frame++;
}
