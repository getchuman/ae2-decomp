#include "common.h"
#include "game.h"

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
extern s32 D_00534E68[2];
extern char D_00534EA0[], D_00534EA8[], D_00534EB0[], D_00534EB8[];
extern s32 D_0053F5B0[];

Channel *channel_get(s32);
void channel_stop(s32);
void channel_close(s32);
s32 sprintf(void *, char *, ...);
s32 snprintf(void *, s32, char *, ...);
s32 sound_bank_load(Channel *, s32);
s32 pack_is_loaded(s128);
s32 func_0037C8B8(s32, s32);
s32 pack_file_data(s128, s128);
void channel_set_volume(s32, s32, s32);

s32 channel_open(s32 channel, s32 id, s32 mode) {
    Channel *o;
    Tune *t;
    s128 name, key;
    s128 *p;
    s128 first;
    s32 handle;

    if (!D_003B20A0.sound_on) {
        return 0;
    }
    o = channel_get(channel);
    p = &o->key;
    if (o->active) {
        if (o->playing && o->id == id) {
            return -1;
        }
        channel_stop(channel);
        channel_close(channel);
    }
    t = &D_003E5BD0[id];
    o->base = D_00534E68[channel];
    sprintf(p, D_00534EA0, t->name);
    sprintf(&o->bank, D_00534EA8, t->name);
    {
        s32 index = t->index;
        name = 0;
        snprintf(&name, 16, D_00534EB0, index);
    }
    {
        s128 value = name;
        o->name = value;
    }
    handle = sound_bank_load(o, mode);
    if (handle < 0) {
        return -1;
    }
    pack_is_loaded(*p);
    first = *p;
    key = 0;
    snprintf(&key, 16, D_00534EB8, t->index);
    o->handle = func_0037C8B8(handle, pack_file_data(first, key));
    o->id = id;
    o->active = 1;
    channel_set_volume(channel, D_0053F5B0[0], 0);
    return 0;
}
