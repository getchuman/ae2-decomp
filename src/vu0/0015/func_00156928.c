#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
s32 func_001DABD0(s128, s128, s128, s128);
extern ScriptValue D_004F0D00;
extern ScriptValue D_004F0D10;
static inline s128 script_real(f32 x) {
    return ppacw_0b(ppacw_0b(x));
}
void func_00156928(s32 arg0, s128 arg1, s128 arg2) {
    script_begin();
    script_push(arg2);
    script_push(script_real(M2C_FIELD(arg0, f32 *, 0x7C)));
    script_push(script_real(0.0f));
    script_push(script_int(arg0));
    func_001DABD0(D_004F0D00.q, D_004F0D10.q, arg1, 0);
    script_end();
}
