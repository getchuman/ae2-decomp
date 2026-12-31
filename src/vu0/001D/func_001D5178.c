#include "script_stack.h"
#include "settings.h"

typedef struct {
    s128 name;
    s128 unk10;
    s128 unk20;
    s128 unk30;
    s32 kind;
    f32 unk44;
    f32 unk48;
    f32 unk4C;
    s32 unk50;
} T001D5178;

void settings_select(s32, s128, s128);
s32 settings_next(void);
void settings_deselect(void);

extern s128 D_00504B10[];
extern ScriptValue D_00504B50;
extern ScriptValue D_00504B60;
extern ScriptValue D_00504B70;
extern ScriptValue D_00504B80;
extern ScriptValue D_00504B90;
extern ScriptValue D_00504BA0;
extern ScriptValue D_00504BB0;
extern ScriptValue D_00504BC0;
extern ScriptValue D_00504BD0;
extern ScriptValue D_00504BE0;

/* the place of a name in the list D_00504B10, which ends with 0, or -1 */
static inline s32 name_index(s128 name) {
    s128 *names = D_00504B10;
    s32 i;

    for (i = 0; vec_is_nonzero(names[i]); i++) {
        if (vec_equal(name, names[i])) {
            return i;
        }
    }
    return -1;
}

void func_001D5178(s32 list, T001D5178 *item) {
    settings_select(list, D_00504B50.q, D_00504B60.q);
    while (settings_next() == 0) {
        s128 range = setting_value(D_00504B70.q);

        item->name = setting_value(D_00504B80.q);
        item->unk20 = setting_value(D_00504B90.q);
        item->kind = name_index(setting_value(D_00504BA0.q));
        item->unk10 = vec_with_w(setting_value(D_00504BB0.q), 0.0f);
        item->unk30 = setting_value(D_00504BC0.q);
        item->unk4C = low_float(setting_value(D_00504BD0.q));
        item->unk50 = low_word(setting_or_zero(D_00504BE0.q));
        item->unk44 = low_float(range);
        item->unk48 = low_float(prot3w(range));
        if (vec_is_zero(item->unk10) || item->unk48 <= 0.0f) {
            item->kind = -1;
        }
        if (item->unk4C <= 0.0f) {
            item->unk30 = 0;
        }
        item++;
    }
    settings_deselect();
}
