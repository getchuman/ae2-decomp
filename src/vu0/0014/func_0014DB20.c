#include "common.h"
#include "m2c_macros.h"
#include "script_stack.h"

s32 func_0017E9F8(s128);
s32 func_001DABD0(s128, s128, s128, s128);
extern ScriptValue D_004EF680, D_004EF690, D_004EF6A0, D_004EF6B0;

void func_0014DB20(s32 self, s32 kind, s32 value) {
    s128 pos = M2C_FIELD(self, s128 *, 0x90);
    s128 name;

    if (func_0017E9F8(D_004EF680.q) == 0) {
        name = D_004EF690.q;
    } else {
        name = D_004EF6A0.q;
    }
    script_begin();
    script_push(script_int(kind));
    script_push(script_int(value));
    script_push(script_int(self));
    func_001DABD0(name, D_004EF6B0.q, pos, vec_with_z(0, 1.0f));
    script_end();
}
