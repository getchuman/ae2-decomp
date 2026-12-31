#include "common.h"
#include "m2c_macros.h"
#include "objects/minion.h"

void minion_draw_tint(s32);
s32 func_002087A8(s32);
void func_00208E90(s32, s32);
void plamp_draw(s32, s32);

void minion_draw(s32 arg0, Minion *self) {
    s32 temp_v0;

    temp_v0 = self->flags;
    if (!(temp_v0 & 0x200)) {
        return;
    }
    if (!(temp_v0 & 0x80)) {
        minion_draw_tint((s32) self);
    }
    if (self->unk130 >= 0) {
        plamp_draw(self->unk130, func_002087A8(self->unk9C));
    }
    func_00208E90(self->model, 1);
}
