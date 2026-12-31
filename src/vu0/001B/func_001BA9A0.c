#include "mmi.h"
#include "script_stack.h"
#include "settings.h"
#include "version.h"

typedef struct {
    s32 unk0;
    s32 kind;
    s8 unk8;
} Item;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    Item *unkC;
} Counts;

typedef struct {
    s32 unk0;
    s32 flags;
} T003E0660;

s32 settings_next(void);
s32 func_001BA820(s128);
void func_001BA938(s32, s32);

extern T003E0660 D_003E0660[];
#ifdef VERSION_SCPS_15025
extern s8 D_JP_003DC855[];
#endif
extern ScriptValue D_00500C60;
extern ScriptValue D_00500C70;
extern ScriptValue D_00500C80;
extern ScriptValue D_00500C90;
extern ScriptValue D_00500CA0;
extern ScriptValue D_00500CB0;
extern Counts *D_0053646C;

/* the number in a name "r1", "r2", ...: 0, 1, ..., or -1 for another name */
static inline s32 name_number(s128 name) {
    if (vec_from_byte(name, 0) == 'r') {
        return vec_from_byte(name, 1) - '1';
    }
    return -1;
}

static inline s32 number_allowed(s32 number) {
    s32 allowed = 0;

    if (number < 0 || BY_VERSION(!(D_003E0660[0].flags & 1), D_JP_003DC855[number + 0x40])) {
        allowed = 1;
    }
    return allowed;
}

Counts *func_001BA9A0(Item *item, s32 arg1) {
    Counts *counts = &D_0053646C[func_001BA820(setting_value(D_00500C70.q))];
    s32 count = low_word(setting_value(D_00500C80.q));
    s32 i;

    counts->unk0 = 0;
    counts->unkC = item;
    for (i = 0; i < count; i++) {
        s32 value;
        s128 name;
        s32 number;
#ifdef VERSION_SCPS_15025
        s32 kind;
#endif

        settings_next();
        value = low_word(setting_value(D_00500C90.q));
        name = setting_value(D_00500CA0.q);
        number = name_number(name);
        if (arg1 == 1) {
            func_001BA938(value, number);
        }
        if (number_allowed(number)) {
            item->unk0 = value;
#ifdef VERSION_SCPS_15025
            kind = 2;
            if (!vec_equal(name, D_00500C60.q)) {
                kind = vec_from_byte(name, 0) == 'r' ? 3 : 1;
            }
            item->kind = kind;
#else
            item->kind = vec_equal(name, D_00500C60.q) ? 2 : 1;
#endif
            item->unk8 = low_word(setting_value(D_00500CB0.q));
            if (item->kind == 2) {
                counts->unk4++;
            }
#ifdef VERSION_SCPS_15025
            else if (item->kind == 3) {
                counts->unk8++;
            }
#endif
            item++;
            counts->unk0++;
        }
    }
    return counts;
}
