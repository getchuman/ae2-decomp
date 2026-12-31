#include "common.h"

typedef struct {
    s16 type, flags;
    s32 reserved;
    s64 value;
} Entry;

extern Entry *D_005344E0;
extern s32 D_00536338;
extern s32 D_0053633C;

void sprite_list_set_texture(s32 value, s32 flags) {
    Entry *p = &D_005344E0[D_00536338];

    p->type = 1;
    p->flags = flags;
    p->reserved = 0;
    p->value = value;
    D_00536338++;
    D_0053633C = value;
}
