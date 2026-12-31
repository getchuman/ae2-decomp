#include "common.h"
#include "mmi.h"
#include "script_stack.h"
#include "settings.h"

typedef struct Parameter {
    /* 0x00 */ union {
        s128 q;
        s8 c[16];
    } name;
    /* 0x10 */ s128 value;
    /* 0x20 */ u8 pad_20[0x10];
} Parameter; /* size 0x30 */

typedef struct Definition {
    /* 0x00 */ u8 pad_0[0x10];
    /* 0x10 */ Parameter *parameters;
    /* 0x14 */ u8 pad_14[4];
    /* 0x18 */ s32 unk18;
} Definition;

typedef struct Work {
    /* 0x00 */ s128 unk0;
    /* 0x10 */ s128 unk10;
    /* 0x20 */ s128 unk20;
    /* 0x30 */ s128 unk30;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
} Work;

void settings_select(s32, s128, s128);
s32 settings_next(void);
void settings_deselect(void);
Definition *table_find(s32, s128);
s128 direction_from_angles(s128);
s128 func_001DA700(Work *);
s32 func_001DABD0(s128, s128, s128, s128);

extern ScriptValue D_0050FE50;
extern s32 D_00534FBC;
extern s32 D_00534FC0;

s32 func_001DA368(Work *work, s32 flags, s128 arg2, s128 arg3) {
    Definition *definition;
    Parameter *parameter;
    Parameter *p;

    if (!(flags & 1)) {
        settings_select(D_00534FC0, D_0050FE50.q, func_001DA700(work));
        settings_next();
    }
    definition = table_find(D_00534FBC, work->unk10);
    if (definition->unk18 == 0) {
        return 0;
    }
    parameter = definition->parameters;
    script_begin();
    if (parameter != NULL) {
        for (p = parameter; p->name.c[0] != 0; p++) {
            if (setting_exists(p->name.q) != 0) {
                script_push(setting_value(p->name.q));
            } else {
                script_push(p->value);
            }
        }
    }
    script_push(script_int(work->unk40));
    if (flags & 2) {
        work->unk44 = func_001DABD0(work->unk0, work->unk10, arg2, arg3);
    } else {
        work->unk44 = func_001DABD0(work->unk0, work->unk10, work->unk20, direction_from_angles(work->unk30));
    }
    script_end();
    if (!(flags & 1)) {
        settings_deselect();
    }
    return work->unk44;
}
