#include "common.h"

typedef struct Sound {
    s128 pos;
    f32 radius;
    s32 handle;
    s32 id;
    struct Sound *next;
} Sound;

extern Sound *D_0053635C;
s32 func_001B7718(s128, s32 *, f32);
s32 func_001B7A88(s32, s128, f32);
void func_001B7AF0(s32);
void func_001B7C28(s32, f32, f32);

void func_00192528(void) {
    s32 levels[2];
    Sound *s;

    for (s = D_0053635C; s; s = s->next) {
        if (func_001B7718(s->pos, levels, s->radius)) {
            if (s->handle == -1) {
                s->handle = func_001B7A88(s->id, s->pos, s->radius);
            } else {
                func_001B7C28(s->handle, levels[0] / 4096.0f, levels[1] / 4096.0f);
            }
        } else if (s->handle != -1) {
            func_001B7AF0(s->handle);
            s->handle = -1;
        }
    }
}
