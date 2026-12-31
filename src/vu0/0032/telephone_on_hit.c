#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "any_field.h"
#include "game.h"

s32 player_first(void);
void func_0033A390(s32, s32);
s32 stage_object_on_hit(s32, s32);
s32 func_001DA978(s32);
void func_0032E9F8(s32);
void func_0032D830(s32);
static inline s128 script_arg_g(s32 i) {
    return D_003B20A0.script->stack[i + D_003B20A0.script->saved[D_003B20A0.script->depth - 1]];
}
#define script_arg script_arg_g
/* D_003B20A0 */
extern s128 D_004DD850;

s128 telephone_on_hit(s32 arg0, s32 arg1, s128 unused) {
    s32 r;
    if (low_word(script_arg(1)) != player_first()) return 1;
    if (vec_is_nonzero(D_004DD850)) return 0;
    if (D_003B20A0.pause != 0) return 0;
    func_0033A390(arg0, arg1);
    r = stage_object_on_hit(arg0, arg1);
    if (r & 1) {
        D_004DD850 = *(s128 *) func_001DA978(arg0);
        switch (M2C_FIELD(arg1, AnyField *, 0x2D4).w) {
        case 0:
            M2C_FIELD(arg1, s32 *, 0x2E4) |= 1;
            func_0032E9F8(arg1);
            func_0032D830(0);
            M2C_FIELD(arg1, s32 *, 0x2D4) = 1;
        case 1:
            M2C_FIELD(arg1, s32 *, 0x2CC) |= 1;
            break;
        }
        if (vec_is_zero(M2C_FIELD(arg1, s128 *, 0x270)) && (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x1000000)) M2C_FIELD(arg1, s32 *, 0x2B4) |= 1;
    }
    return r != 0 ? 2 : 1;
}
