#include "common.h"

typedef struct {
    u8 pad0[8];
    s8 kind;
    s8 unk9[4];
    s8 done;
    u8 padE[2];
    s128 unk10;
    s128 unk20[2];
    f32 x, y, z, w;
    u8 pad50[0x24];
    f32 speed;
} Object;
s32 func_00279B00(s128 *, s32);

void func_0028FEE0(s32 arg0, Object *self) {
    if (self->kind == 0) {
        return;
    }
    if (self->kind == 1 && self->done == 0) {
        self->done = func_00279B00(self->unk20, 0) == 1;
        if (self->done) {
            self->x *= 0.1f;
            self->z *= 0.1f;
            self->speed *= 0.3f;
            self->y = -0.1f;
        }
    }
}
