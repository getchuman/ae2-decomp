#include "common.h"

s32 func_00345470(s32);

typedef struct {
    u8 pad[0x260];
    s32 model;
    u8 pad264[0x2B4 - 0x264];
    s32 flags, mode, unk2BC, options;
    s32 current, previous, events;
} State;

void func_00339158(s32 arg0, State *obj) {
    s32 old = obj->previous;
    s32 now = obj->current;
    s32 mask;
    s32 mode;
    s32 flags;

    if (old & 1) {
        if (!(now & 1)) obj->events |= 0x80;
    } else {
        if (now & 1) obj->events |= 0x8000;
    }
    if (!(old & 0x80) && (now & 0x80)) obj->events |= 0x100;
    if (!(old & 0x10) && (now & 0x10)) obj->events |= 0x200;
    if (!(old & 0x20) && (now & 0x20)) obj->events |= 0x100000;
    if (!(old & 0x40) && (now & 0x40)) obj->events |= 0x400000;
    if (!(old & 2) && (now & 2)) obj->events |= 0x10000;
    if (!(now & 3)) obj->events |= 0x800;
    if (!(now & 8)) obj->events |= 0x1000;

    mode = obj->mode;
    if ((mode < 0 || (obj->options & 0x800000)) && !(now & 3)) {
        flags = obj->flags;
        mask = !(mode & 0x4000000) ? 1 : 2;
        if (flags & 0x100) {
            obj->events |= 0x40000;
            obj->flags = flags & ~0x100;
        } else if (func_00345470(obj->model) & mask) {
            if (!(obj->flags & 0x80)) {
                obj->events |= 0x20000;
                if ((obj->mode & 0x4000000) || (obj->options & 0x20000)) {
                    obj->events |= 0x40000;
                } else {
                    obj->flags |= 0x80;
                }
            }
        } else {
            obj->events |= 0x2000;
        }
    }
}
