#include "script_stack.h"
#include "settings.h"
#include "setting_entries.h"

typedef struct {
    s128 name;
    s128 unk10;
    s128 unk20;
    s128 unk30;
    s32 unk40;
    s32 unk44;
} T001DA1B8;

void table_add(s32, s128, T001DA1B8 *);
s32 table_find(s32, s128);
T001DA1B8 *func_001DA000(void);
void func_001DA170(void);

extern s32 D_00534FB8;
extern s32 D_00534FBC;
extern s32 D_00534FC0;

static inline ScriptValue script_value(s128 v) {
    ScriptValue r;

    r.q = v;
    return r;
}

void func_001DA1B8(s32 arg0, s32 unused) {
    T001DA1B8 *item;

    func_001DA170();
    D_00534FC0 = settings_open(arg0);
    settings_select(D_00534FC0, 0, 0);
    while (settings_next() == 0) {
        if (table_find(D_00534FBC, setting_value(NAME("class"))) == 0) {
            ScriptValue name = script_value(setting_value(NAME("class")));
            continue;
        }
        item = func_001DA000();
        item->name = setting_value(NAME("name"));
        item->unk10 = setting_value(NAME("class"));
        item->unk20 = vec_with_w(setting_value(NAME("pos")), 1.0f);
        item->unk30 = vec_with_w(setting_value(NAME("rot")), 0.0f);
        item->unk40 = low_word(setting_or(NAME("spawn"), 1));
        item->unk44 = 0;
        table_add(D_00534FB8, item->name, item);
    }
    settings_deselect();
}
