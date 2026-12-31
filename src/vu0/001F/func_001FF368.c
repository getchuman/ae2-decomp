#include "script_stack.h"
#include "settings.h"
#include "setting_entries.h"

typedef struct Part {
    s128 unk0;
    s128 unk10;
    u8 unk20[0x20];
    f32 unk40;
    f32 unk44;
    s32 unk48;
    struct Part *prev;  /* 0x4C */
    struct Part *next;  /* 0x50 */
    struct Owner *owner;  /* 0x54 */
} Part;

typedef struct Owner {
    s128 name;
    s128 unk10;
    s32 unk20;
    Part *parts;
    struct Owner *next;
} Owner;


extern Part *D_005365CC;   /* the unused parts */
extern Owner *D_005365D4;  /* the unused owners */
extern Owner *D_005365D8;  /* the owners in use */

static inline Part *part_new(Part *prev) {
    Part *part = D_005365CC;

    D_005365CC = part->next;
    part->prev = prev;
    part->owner = NULL;
    part->next = NULL;
    return part;
}

static inline void owner_new(s128 name, s128 value, Part *parts, s32 arg) {
    Owner *owner = D_005365D4;

    D_005365D4 = owner->next;
    owner->name = name;
    owner->unk10 = value;
    owner->next = D_005365D8;
    owner->unk20 = arg;
    owner->parts = parts;
    D_005365D8 = owner;
    if (arg != 0) {
        while (parts != NULL) {
            parts->owner = owner;
            parts = parts->next;
        }
    }
}

void func_001FF368(s32 arg0, s32 arg1) {
    s32 list = settings_open(arg0);

    settings_select(list, 0, 0);
    while (settings_next() == 0) {
        s128 name = setting_value(NAME("name"));
        s32 count = low_word(setting_value(NAME("vnum")));
        s128 value = setting_or_zero(NAME("preview"));
        Part *last = NULL;
        s32 i;

        for (i = 0; i < count; i++) {
            last = part_new(last);
            settings_next();
            last->unk0 = setting_value(NAME("pos"));
            last->unk10 = setting_value(NAME("rot"));
            last->unk48 = low_word(setting_value(NAME("frm")));
            last->unk40 = low_float(setting_value(NAME("tens")));
            last->unk44 = low_float(setting_value(NAME("bias")));
        }
        while (last->prev != NULL) {
            last->prev->next = last;
            last = last->prev;
        }
        owner_new(name, value, last, arg1);
    }
    settings_deselect();
    settings_close(list);
}
