#include "mmi.h"

extern s32 func_001B7A08(s32, s32, s32);
extern s32 func_001B7A88(s32, s128, f32);
extern void func_001B7AF0(s32);

typedef struct {
    u8 pad[0xA8];
    s32 handle;
    s32 id;
    /* Match the volume store before the position store. */
    volatile s128 pos;
    volatile f32 volume;
} Sound;

void func_00137B50(Sound *s, s32 id, s128 pos, f32 volume) {
    s32 level = (s32)(volume * 40.95f);
    if (s->handle >= 0) {
        func_001B7AF0(s->handle);
    }
    if (vec_is_zero(pos)) {
        s->handle = func_001B7A08(id, level, level);
    } else {
        s->handle = func_001B7A88(id, pos, volume);
    }
    s->volume = volume;
    s->id = id;
    s->pos = pos;
}
