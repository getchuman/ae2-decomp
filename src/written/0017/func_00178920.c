#include "script_stack.h"
#include "m2c_macros.h"

s32 func_001DABD0(s128, s128, s128, s128);
s128 func_00138468(s32);
s128 func_00138B18(s32, s128);
s128 func_0017C778(void);
s128 func_0017D058(s128);
extern s128 D_004F6890[];
extern s128 D_004F68A0[];
extern s128 D_004F68B0[];

typedef struct { void *actor; s128 value; } Params;

void func_00178920(void *actor) {
    Params params;
    s32 owner = M2C_FIELD(actor, s32 *, 0);

    params.actor = actor;
    params.value = func_0017D058(func_0017C778());
    script_begin();
    script_push(script_int((s32) &params));
    func_001DABD0(D_004F6890[0], D_004F68A0[0], func_00138B18(owner, D_004F68B0[0]), func_00138468(owner));
    script_end();
}
