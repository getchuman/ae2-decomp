#include "script_stack.h"
#include "settings.h"

void settings_select(s32, s128, s128);
s32 settings_next(void);
void settings_deselect(void);
s32 table_new(void);
s32 func_001DA648(void);
void func_001E1BA0(s128, s128, f32);

extern ScriptValue D_00511580;
extern ScriptValue D_00511590;
extern ScriptValue D_005115A0;
extern ScriptValue D_005115B0;
extern ScriptValue D_005115C0;
extern ScriptValue D_005115D0;
extern ScriptValue D_005115E0;
extern ScriptValue D_005115F0;
extern s32 D_00536580;

void func_001E1C60(void) {
    s32 list = func_001DA648();

    D_00536580 = table_new();
    settings_select(list, D_00511580.q, D_00511590.q);
    while (settings_next() == 0) {
        s128 value = setting_value(D_005115A0.q);
        f32 number = low_float(setting_value(D_005115B0.q));
        s128 name;

        name = setting_or_zero(D_005115C0.q);
        if (vec_is_nonzero(name)) {
            func_001E1BA0(name, value, number);
        }
        name = setting_or_zero(D_005115D0.q);
        if (vec_is_nonzero(name)) {
            func_001E1BA0(name, value, number);
        }
        name = setting_or_zero(D_005115E0.q);
        if (vec_is_nonzero(name)) {
            func_001E1BA0(name, value, number);
        }
        name = setting_or_zero(D_005115F0.q);
        if (vec_is_nonzero(name)) {
            func_001E1BA0(name, value, number);
        }
    }
    settings_deselect();
}
