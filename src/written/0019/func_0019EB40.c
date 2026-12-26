#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s32 func_001DA910(s32, s32);
s32 func_001DB958(s128);
s32 func_001DA978(s32);
void func_001DBA58(s32, s32, s64);
s8 func_001B6C00(s32, s128, s128);
s128 func_001DA880(s32);
extern s128 D_004FA530;

typedef struct { s32 id[4]; s64 owner; } Group;

s128 func_0019EB40(s32 arg0, s32 arg1) {
    Group *o = (Group *) func_001DA910(arg0, 0x18);
    s32 i;
    switch (arg1) {
    case 1:
        for (i = 0; i < 4; i++) {
            s128 v = script_arg(i);
            o->id[i] = vec_is_nonzero(v) ? func_001DB958(v) : 0;
        }
        o->owner = (u32) func_001DA978(arg0);
        break;
    case 7:
        for (i = 0; i < 4; i++) {
            if (o->id[i] != 0) func_001DBA58(o->id[i], 0x10, o->owner);
        }
        break;
    case 11:
        if (low_word(script_arg(2)) == 0x12) func_001B6C00(M2C_FIELD(&D_003B20A0, s32 *, 0xBC), D_004FA530, func_001DA880(arg0));
        break;
    }
    return 0;
}
