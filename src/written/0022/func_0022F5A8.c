#include "pad_recording.h"

void func_00223480(s32, ...);
void func_0022F530(s32, s32, s32);
extern char D_00518570[];

void func_0022F5A8(Pad *self) {
    Recording *rec = &self->rec;

    func_00223480((s32)D_00518570, self->rec.frame, self->rec.index, rec->time[(s32)self->rec.index]);
    if (rec->time[(s32)self->rec.index] == self->rec.frame) {
        func_0022F530((s32)self, rec->direction[(s32)self->rec.index][0], rec->direction[(s32)self->rec.index][1]);
        self->rec.index++;
    }
    self->rec.frame++;
}
