#include "script_stack.h"
#include "settings.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Counts;

typedef struct {
    s32 unk0;
    s32 kind;
    s32 unk8[4];
    s32 count;
    Counts *unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
} T001BAB78;

s32 func_0019F340(void);
s32 func_001BA7C8(s128);
Counts *func_001BA9A0(s32, s32);

extern ScriptValue D_00500C30;
extern ScriptValue D_00500C40;
extern ScriptValue D_00500C50;
extern ScriptValue D_00500CC0;
extern ScriptValue D_00500CD0;
extern ScriptValue D_00500CE0;
extern ScriptValue D_00500CF0;
extern T001BAB78 *D_00536468;

static inline s32 kind_of(s128 name) {
    if (vec_equal(name, D_00500C30.q)) {
        return 1;
    }
    if (vec_equal(name, D_00500C40.q)) {
        return 2;
    }
    if (vec_equal(name, D_00500C50.q)) {
        return 3;
    }
    return 4;
}

T001BAB78 *func_001BAB78(s32 arg0) {
    T001BAB78 *item = &D_00536468[func_001BA7C8(func_0019F128(D_00500CC0.q))];
    Counts *counts;
    s128 name;
    s32 i;

    item->unk0 = low_word(func_0019F128(D_00500CD0.q));
    name = setting_or_zero(D_00500CE0.q);
    item->kind = kind_of(name);
    item->count = low_word(func_0019F128(D_00500CF0.q));
    item->unk2C = arg0;
    func_0019F340();
    counts = func_001BA9A0(arg0, item->kind);
    item->unk1C = counts;
    item->unk20 = counts->unk0;
    item->unk24 = counts->unk4;
    item->unk28 = counts->unk8;
    arg0 += counts->unk0 * 0xC;
    for (i = 1; i < item->count; i++) {
        Counts *more;

        func_0019F340();
        more = func_001BA9A0(arg0, item->kind);
        item->unk20 += more->unk0;
        item->unk24 += more->unk4;
        item->unk28 += more->unk8;
        arg0 += more->unk0 * 0xC;
    }
    return item;
}
