#include "common.h"
#include "m2c_macros.h"
#include "game.h"

s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
void camera_switch(s32, f32, s32);
f32 float_cos(f32);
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
    time = D_003B20A0.frame;
    size = 190.0f;
    self->color.f[1] = float_cos(time * 0.0031415923f) * size + size;
    if (self->kind == 0x9999 || self->kind == 0x999D || self->kind == 0x999E || self->kind == 0x999F || self->kind == 0x99A0 || self->kind == 0x99A1) {
        camera_switch(self->light, 0.0f, 0);
        camera_set_eye(self->light, self->pos);
        camera_set_look(self->light, self->color.v);
    }
}
