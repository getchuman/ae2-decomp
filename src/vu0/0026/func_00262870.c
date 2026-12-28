#include "common.h"
#include "m2c_macros.h"

s128 func_0026FCD8(s32, s128);
s128 func_0026FD40(s32, s128);
void func_00270608(s32, s32, f32);
f32 func_001A2C40(f32);
extern u32 D_003B20E4[];
extern s128 D_0048DE20[], D_0048DE30[];

typedef union {
    s128 v;
    f32 f[4];
} Vector;
typedef struct {
    s32 unk0, kind;
    s32 unk8[0x16];
    s32 light;
    s32 unk64[3];
    s128 pos;
    Vector color;
} Lamp;

void func_00262870(Lamp *self) {
    f32 size, time;

    self->pos = D_0048DE20[0];
    self->color.v = D_0048DE30[0];
    time = D_003B20E4[0];
    size = 190.0f;
    self->color.f[1] = func_001A2C40(time * 0.0031415923f) * size + size;
    if (self->kind == 0x9999 || self->kind == 0x999D || self->kind == 0x999E || self->kind == 0x999F || self->kind == 0x99A0 || self->kind == 0x99A1) {
        func_00270608(self->light, 0, 0.0f);
        func_0026FCD8(self->light, self->pos);
        func_0026FD40(self->light, self->color.v);
    }
}
