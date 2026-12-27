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

typedef struct { s32 actor; s128 value; } Params;

void func_00178920(s32 actor) {
    Params params;
    s128 pos;
    s32 owner;
    /* Matching device: reserve s2 ahead of the parameter store. */
    register s32 keep __asm__("$18");

    __asm__("" : "+r"(actor), "=r"(keep) : : "memory");
    params.actor = actor;
    owner = M2C_FIELD(actor, s32 *, 0);
    params.value = func_0017D058(func_0017C778());
    script_begin();
    script_push(script_int((s32)&params));
    pos = func_00138B18(owner, D_004F68B0[0]);
    func_001DABD0(D_004F6890[0], D_004F68A0[0], pos, func_00138468(owner));
    script_end();
}
