#include "common.h"

typedef struct {
    s32 active;
    s32 handle;
    s32 pad[2];
    s32 mode;
    u8 rest[0x2C];
} Slot;

typedef struct {
    u8 pad[0x1A0];
    Slot slots[2];
} Group;

extern Group *D_00534598;
f64 lua_tonumber(s32, s32);
f32 func_00281BC8(s32, s32, f32);

s32 demo_chrplampcol(s32 vm) {
    Slot *s = D_00534598[(s32)lua_tonumber(vm, 1)].slots;
    s32 mode = (s32)lua_tonumber(vm, 2);
    s32 i;

    for (i = 0; i < 2; i++, s++) {
        if (s->active) {
            s->mode = mode;
        }
        if (s->handle >= 0) {
            func_00281BC8(s->handle, mode == 2 ? 3 : mode == 3 ? 4 : 2, 0.0f);
        }
    }
    return 0;
}
