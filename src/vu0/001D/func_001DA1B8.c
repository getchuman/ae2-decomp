#include "script_stack.h"
#include "settings.h"

typedef struct {
    s128 name;
    s128 unk10;
    s128 unk20;
    s128 unk30;
    s32 unk40;
    s32 unk44;
} T001DA1B8;

s32 func_0019F030(s32);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
void func_001B2608(s32, s128, T001DA1B8 *);
s32 func_001B2680(s32, s128);
T001DA1B8 *func_001DA000(void);
void func_001DA170(void);

extern ScriptValue D_0050FDE0;
extern ScriptValue D_0050FDF0;
extern ScriptValue D_0050FE00;
extern ScriptValue D_0050FE10;
extern ScriptValue D_0050FE20;
extern ScriptValue D_0050FE30;
extern ScriptValue D_0050FE40;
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
    D_00534FC0 = func_0019F030(arg0);
    func_0019F300(D_00534FC0, 0, 0);
    while (func_0019F340() == 0) {
        if (func_001B2680(D_00534FBC, func_0019F128(D_0050FDE0.q)) == 0) {
            ScriptValue name = script_value(func_0019F128(D_0050FDF0.q));
            continue;
        }
        item = func_001DA000();
        item->name = func_0019F128(D_0050FE00.q);
        item->unk10 = func_0019F128(D_0050FE10.q);
        item->unk20 = vec_with_w(func_0019F128(D_0050FE20.q), 1.0f);
        item->unk30 = vec_with_w(func_0019F128(D_0050FE30.q), 0.0f);
        item->unk40 = low_word(setting_or(D_0050FE40.q, 1));
        item->unk44 = 0;
        func_001B2608(D_00534FB8, item->name, item);
    }
    func_0019F408();
}
