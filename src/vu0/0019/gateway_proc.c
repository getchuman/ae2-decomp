#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"
#include "game.h"

s32 object_work(s32, s32);
s32 func_001DB958(s128);
void func_001DBA58(s32, s32, s64);
u32 func_001DA978(s32);
s32 player_state(void);
s128 func_001DA880(s32);
s32 values_lua(s32);
void lua_getglobal(s32, s32);
void lua_pushstring(s32, s32);
void lua_call(s32, s32, s32);
/* D_003B20A0 */
typedef struct { s64 a[2]; } Pair;
typedef union { s128 q; Pair p; s64 d[2]; } VU;
extern s8 D_004FA540[];
extern s8 D_004FA550[];

static inline s32 stage_locked(s32 a) {
    if (mode_current() == 5) return -1;
    if (a == 0x2D || a == 0x30 || a == 0x31) return -1;
    return 0;
}

/* script_ */
s128 gateway_proc(s32 arg0, s32 arg1) {
    s32 o = object_work(arg0, 8);
    s32 a, s, k;
    Pair h;
    VU v;
    switch (arg1) {
    case 1:
        M2C_FIELD(o, s32 *, 0) = func_001DB958(script_arg(0));
        M2C_FIELD(o, s32 *, 4) = func_001DB958(script_arg(1));
        break;
    case 7:
        if (M2C_FIELD(o, s32 *, 4) != 0) func_001DBA58(M2C_FIELD(o, s32 *, 4), 0x10, func_001DA978(arg0));
        if (M2C_FIELD(o, s32 *, 0) != 0) func_001DBA58(M2C_FIELD(o, s32 *, 0), 0x10, func_001DA978(arg0) | 0x100000000LL);
        break;
    case 11:
        a = player_state();
        if (stage_locked(a) == 0 && low_word(script_arg(2)) == 0x12) {
            v.q = func_001DA880(arg0);
            h = v.p;
            s = values_lua(D_003B20A0.stage_values);
            k = low_word(script_arg(0));
            if (k == 0) {
                lua_getglobal(s, (s32) D_004FA540);
                lua_pushstring(s, (s32) &h);
                lua_call(s, 1, 0);
            } else if (k == 1) {
                lua_getglobal(s, (s32) D_004FA550);
                lua_pushstring(s, (s32) &h);
                lua_call(s, 1, 0);
            }
        }
        break;
    }
    return 0;
}
