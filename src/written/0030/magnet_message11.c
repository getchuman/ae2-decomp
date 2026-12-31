#include "common.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "m2c_macros.h"
#include "mmi.h"
s32 func_001DA978(s32);
s32 player_push_wall_set(s32, s32);
s32 player_magnet_drag_set(s32, s32);
s32 player_magnet_pulled_set(s32, s32);
s32 player_first(void);
s32 func_0030E998(s32, s32);
void func_00338F00(s32, s32);
void func_0033A368(s32, s32);
s32 stage_object_message11(s32, s32);

#define FIELD(offset) M2C_FIELD(self, s32 *, offset)

s128 magnet_message11(s32 arg0, s32 self, s128 arg2)
{
    s32 blocked = 1;
    s32 action = low_word(script_arg(2));
    s32 target = low_word(script_arg(1));
    s32 flags, side;

    if (target == func_001DA978(arg0))
        return 0;
    func_0033A368(arg0, self);
    flags = stage_object_message11(arg0, self);
    side = func_0030E998(arg0, self);
    if (FIELD(0x2E4) != 4 && target == player_first() && action == 25 && FIELD(0x3DC) == 5) {
        player_magnet_pulled_set(1, func_001DA978(arg0));
        return 0;
    }
    if (flags & 1) {
        switch (FIELD(0x2D0)) {
        case 0:
            if (FIELD(0x2B8) & 0x20000000) {
                if (FIELD(0x2CC) & 1)
                    FIELD(0x2CC) &= ~1;
                else
                    FIELD(0x2CC) |= 1;
            }
            FIELD(0x2D0) = 1;
        case 1:
            if ((side & 1) && !player_magnet_drag_set(1, func_001DA978(arg0)) &&
                float_abs(M2C_FIELD(player_first(), f32 *, 0x14) -
                          low_float(prot3w(M2C_FIELD(self, s128 *, 0)))) <= 4.9999996f)
                blocked = 0;
            if ((side & 2) && !player_push_wall_set(1, func_001DA978(arg0)) &&
                float_abs(M2C_FIELD(player_first(), f32 *, 0x14) -
                          low_float(prot3w(M2C_FIELD(self, s128 *, 0)))) <= 4.9999996f)
                blocked = 0;
            if (blocked) {
                FIELD(0x2CC) &= ~1;
            } else {
                FIELD(0x3DC) = side;
                FIELD(0x2E4) = 1;
                if (!(FIELD(0x2B8) & 0x20000000))
                    FIELD(0x2CC) |= 1;
            }
            break;
        case 2:
            break;
        }
        if (vec_is_zero(M2C_FIELD(self, s128 *, 0x270)) && (FIELD(0x2B8) & 0x01000000))
            FIELD(0x2B4) |= 1;
    }
    if (flags & 2) {
        if (FIELD(0x2B8) & 0x80) {
            FIELD(0x2CC) = (FIELD(0x2CC) | 0x20000000) & ~1;
            func_00338F00(arg0, self);
        } else {
            FIELD(0x2CC) |= 1;
        }
    }
    return 0;
}
