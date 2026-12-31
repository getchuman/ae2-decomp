#include "common.h"
#include "mmi.h"
#include "float_minmax.h"
#include "script_stack.h"

/* What the functions around this one show of the structures. The names are guesses. */
typedef struct Node {
    struct Node *next;
    s32 name;
    s32 handle;
    s32 count;
    s32 mask;
    s32 limit;
    s32 age;
} Node;

typedef struct Group {
    s32 id;
    struct Group *next;
    Node *head;
    Node entries[16];
} Group;

typedef struct {
    u8 pad0[0x2B8];
    s32 unk2B8;
    s32 flags;         /* 0x2BC */
    u8 pad2C0[0x100];
    Group *groups;     /* 0x3C0 */
    Group pool[8];     /* 0x3C4 */
    s32 unk1224;
    f32 unk1228;
} Self;

s32 sound_find(s128);
s32 func_001B7ED0(s128);
s32 object_find(s128);
void stage_object_create(s32, Self *, s32);
extern s32 D_004DE670[];

/* The number that belongs to a name of the script, -1 for none. */
static inline s32 name_of(s128 value) {
    if (vec_is_zero(value)) {
        return -1;
    }
    return sound_find(value);
}

/* A script function: puts up to eight groups on the list of `self`, each with 16 entries whose names, counts and limits come from the
   arguments, and sets the volume. The word volume is a guess. */
s128 t_sound_create(s32 arg0, Self *self, s128 unused) {
    s32 i;
    s32 j;
    s32 k;
    f32 volume;

    stage_object_create(arg0, self, 0);
    self->groups = 0;
    self->unk2B8 = low_word(script_arg(0x28));
    self->flags = low_word(script_arg(0x29));
    for (i = 0; i < 7; i++) {
        self->pool[i].next = &self->pool[i + 1];
        self->pool[i].head = 0;
        for (k = 0; k < 15; k++) {
            self->pool[i].entries[k].next = &self->pool[i].entries[k + 1];
        }
        self->pool[i].entries[k].next = 0;
    }
    self->pool[i].next = 0;
    self->pool[i].head = 0;
    for (k = 0; k < 15; k++) {
        self->pool[i].entries[k].next = &self->pool[i].entries[k + 1];
    }
    self->pool[i].entries[k].next = 0;
    for (i = 0; i < 8; i++) {
        if (vec_is_zero(script_arg(i))) {
            continue;
        }
        self->pool[i].id = object_find(script_arg(i));
        self->pool[i].next = self->groups;
        self->groups = &self->pool[i];
        for (j = 0; j < 4; j++) {
            self->pool[i].entries[j].name = name_of(script_arg(j + 8));
            self->pool[i].entries[j].count = func_001B7ED0(script_arg(j + 8)) ? 0 : -1;
        }
        for (j = 0; j < 4; j++) {
            self->pool[i].entries[j + 4].name = name_of(script_arg(j + 0xC));
            self->pool[i].entries[j + 4].count = func_001B7ED0(script_arg(j + 0xC)) ? 0 : -1;
        }
        for (j = 0; j < 4; j++) {
            self->pool[i].entries[j + 8].name = name_of(script_arg(j + 0x10));
            self->pool[i].entries[j + 8].count = func_001B7ED0(script_arg(j + 0x10)) ? 0 : -1;
        }
        for (j = 0; j < 2; j++) {
            self->pool[i].entries[j + 12].name = name_of(script_arg(j + 0x14));
            self->pool[i].entries[j + 12].count = func_001B7ED0(script_arg(j + 0x14)) ? 0 : -1;
        }
        for (j = 0; j < 2; j++) {
            self->pool[i].entries[j + 14].name = name_of(script_arg(j + 0x16));
            self->pool[i].entries[j + 14].count = func_001B7ED0(script_arg(j + 0x16)) ? 0 : -1;
        }
        for (j = 0; j < 16; j++) {
            self->pool[i].entries[j].handle = -1;
            self->pool[i].entries[j].mask = D_004DE670[j];
            self->pool[i].entries[j].limit = low_word(script_arg(j + 0x18));
            self->pool[i].entries[j].age = 0;
        }
    }
    volume = low_float(script_arg(0x2A));
    if (volume > 1024.0f) {
        volume = 1024.0f;
    }
    if (self->flags & 1) {
        self->unk1228 = volume * 0.0009765625f;
    } else {
        self->unk1224 = volume * 4.0f;
    }
    return 0;
}
