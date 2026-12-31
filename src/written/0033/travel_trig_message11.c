#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
void pad_turn_clear(s32, s32);
s128 object_position(s32);
s32 player_first(void);
s128 player_speed(void);
void player_gadget_exit(void);
s32 player_gadget(void);
s32 player_is_in_air(void);
void player_reset_camera(void);
void func_00337620(s32, s32);
void func_0033A368(s32, s32);
s32 stage_object_message11(s32, s32);

s128 travel_trig_message11(s32 arg0, s32 arg1, s128 arg2) {
    s32 t0;

    if (M2C_FIELD(arg1, s32 *, 0x2BC) & 2) {
        s32 other = player_first();
        if (M2C_FIELD(other, f32 *, 0x14) < (low_float(prot3w(object_position(arg0))) + 1.8999999f)) {
            return 0;
        }
        if (player_is_in_air() != 0) {
            if (0.0f <= low_float(prot3w(player_speed()))) {
                return 0;
            }
        }
    }
    func_0033A368(arg0, arg1);
    if (stage_object_message11(arg0, arg1) & 1) {
        switch (M2C_FIELD(arg1, s32 *, 0x2D0)) {
            case 0:
                pad_turn_clear(0, 0);
                pad_turn_clear(0, 1);
                player_gadget_exit();
                if (player_gadget() == 5) {
                player_reset_camera();
            }
                if (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x20000000) {
                if (M2C_FIELD(arg1, s32 *, 0x2CC) & 1) {
                    M2C_FIELD(arg1, s32 *, 0x2CC) &= ~1;
                } else {
                    M2C_FIELD(arg1, s32 *, 0x2CC) |= 1;
                }
            }
                t0 = M2C_FIELD(arg1, s32 *, 0x2B8) < 0;
                if (t0) {
                M2C_FIELD(arg1, s32 *, 0x3C0) = 0;
                M2C_FIELD(arg1, s32 *, 0x3C4) = 1;
            }
                func_00337620(arg0, arg1);
                M2C_FIELD(arg1, s32 *, 0x2D0) = 1;

            case 1:
                if (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x20000000)) {
                M2C_FIELD(arg1, s32 *, 0x2CC) |= 1;
            }
                break;

            case 2:
                break;

        }

    }
    return 0;
}
