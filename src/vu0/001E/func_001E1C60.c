#include "script_stack.h"
#include "settings.h"

void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
s32 func_001B24E0(void);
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

    D_00536580 = func_001B24E0();
    func_0019F300(list, D_00511580.q, D_00511590.q);
    while (func_0019F340() == 0) {
        s128 value = func_0019F128(D_005115A0.q);
        f32 number = low_float(func_0019F128(D_005115B0.q));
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
    func_0019F408();
}
