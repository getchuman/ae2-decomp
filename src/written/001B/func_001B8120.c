#include "common.h"

typedef struct {
    s128 name, key, bank;
    s32 base;
    u8 pad[0x31C];
    s8 active, playing;
    u8 pad352[2];
    s32 id, handle;
} Channel;

typedef struct {
    s32 pad;
    char *name;
    s32 index, flags;
} Tune;

extern Tune D_003E5BD0[];
extern s8 D_003B20B1[];
extern s32 D_00534E68[2];
extern char D_00534EA0[], D_00534EA8[], D_00534EB0[], D_00534EB8[];
extern s32 D_0053F5B0[];

Channel *func_001B80F8(s32);
void func_001B8488(s32);
void func_001B82B8(s32);
s32 func_00394048(void *, char *, ...);
s32 func_00393F20(void *, s32, char *, ...);
s32 func_001B73E0(Channel *, s32);
s32 func_00192CB0(s128);
s32 func_0037C8B8(s32, s32);
s32 func_00192D80(s128, s128);
void func_001B86E8(s32, s32, s32);

s32 func_001B8120(s32 channel, s32 id, s32 mode) {
    Channel *o;
    Tune *t;
    s128 name, key;
    s128 *p;
    s128 first;
    s32 handle;

    if (!D_003B20B1[0]) {
        return 0;
    }
    o = func_001B80F8(channel);
    p = &o->key;
    if (o->active) {
        if (o->playing && o->id == id) {
            return -1;
        }
        func_001B8488(channel);
        func_001B82B8(channel);
    }
    t = &D_003E5BD0[id];
    o->base = D_00534E68[channel];
    func_00394048(p, D_00534EA0, t->name);
    func_00394048(&o->bank, D_00534EA8, t->name);
    {
        /* Match the format argument register. */
        register s32 index __asm__("$7") = t->index;
        name = 0;
        func_00393F20(&name, 16, D_00534EB0, index);
    }
    {
        /* Match the formatted name register. */
        register s128 value __asm__("$2") = name;
        o->name = value;
    }
    handle = func_001B73E0(o, mode);
    if (handle < 0) {
        return -1;
    }
    func_00192CB0(*p);
    first = *p;
    key = 0;
    func_00393F20(&key, 16, D_00534EB8, t->index);
    o->handle = func_0037C8B8(handle, func_00192D80(first, key));
    o->id = id;
    o->active = 1;
    func_001B86E8(channel, D_0053F5B0[0], 0);
    return 0;
}
