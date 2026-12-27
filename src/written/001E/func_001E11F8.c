#include "script_stack.h"

typedef struct {
    s128 unk;
    ScriptValue names[8];
    s32 enabled[8];
} Group;

extern Group D_003ED4F0;
s32 func_002EB918(s32, s128);

void func_001E11F8(s128 name, s128 *entries)
{
    s32 i = 0;
    for (; i < 8 && !vec_is_zero(entries[i]); i++) {
        D_003ED4F0.names[i].q = entries[i];
        D_003ED4F0.enabled[i] = 1;
    }
    for (; i < 8; i++) {
        D_003ED4F0.names[i].q = 0;
        D_003ED4F0.enabled[i] = 0;
    }
    func_002EB918((s32)&D_003ED4F0, name);
}
