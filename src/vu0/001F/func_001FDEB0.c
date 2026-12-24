#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

extern s8 D_003E0758[];
void func_0011FFF0(s32, s32, void *);
s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE5F8(s32);
s32 func_001FE688(s32) __attribute__((pure));
s32 func_001FE930(s32) __attribute__((pure));
void func_001DA8C0(s32, s32);
void func_001FE600(s32, s32);
void func_001FEF50(s32);

void func_001FDEB0(s32 arg0, s32 arg1) {
    s32 body = M2C_FIELD(arg1, s32 *, 0);
    s32 chain = func_001FE930(body);
    s32 what = low_word(script_arg_of(D_003B20A0.script, 0));

    if (what == 0) {
        s32 other;

        func_001DA8C0(arg0, 0x10);
        other = M2C_FIELD(arg1, s32 *, 0);
        func_001FE600(other, func_001FE5F8(other) | 8);
        func_001FEF50(chain);
        func_0011F7E8(chain);
        func_001E0CD0(func_001FE688(M2C_FIELD(arg1, s32 *, 0)), 1);
    } else if (what == 1) {
        VecUnion m[4];
        ScriptStack *script = D_003B20A0.script;

    m[0].v = script_arg_of(script, 2);
    m[1].v = script_arg_of(script, 3);
    m[2].v = script_arg_of(script, 4);
    m[3].v = script_arg_of(script, 5);
        func_001FEF50(chain);
        func_0011FFF0(chain, low_word(script_arg_of(D_003B20A0.script, 1)), m);
    } else {
        s32 number = M2C_FIELD(func_001FE5C0(body), s32 *, 0x40);

        if (number >= 0) {
            D_003E0758[number] = 1;
        }
        func_001FEF50(chain);
        func_00120100(chain);
    }
}
