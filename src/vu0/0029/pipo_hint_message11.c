#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

s128 object_position(s32);
void func_0026EBB8(s32, s32);
void pipocchi_hint_start(s32, s32, s128, s32);
s32 player_first(void);
s32 player_state(void);
extern u8 D_005DF470[];

s128 pipo_hint_message11(s32 arg0, s32 arg1, s128 arg2) {
    s32 p = (s32) D_005DF470;
    s32 a = low_word(script_arg(0));

    if (low_word(script_arg(1)) != player_first() || player_state() == 0x2D) {
        return 0;
    }
    if (a == 0) {
        M2C_FIELD(p, s8 *, 0x323) = 1;
        pipocchi_hint_start(p, arg0, object_position(arg0), M2C_FIELD(arg1, s32 *, 8));
    }
    if (a == 1 && M2C_FIELD(p, s32 *, 0x334) >= 0 && M2C_FIELD(p, s32 *, 0x330) == arg0) {
        func_0026EBB8(M2C_FIELD(p, s32 *, 0x334), 1);
    }
    return 0;
}
