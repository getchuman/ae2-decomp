#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "game.h"

typedef struct { s128 name; s128 unk10; } Name20;
extern Name20 D_004D1FC0[];
void player_start_motion(s32, s32, f32, s32);

void player_message12(s32 arg0) {
    s32 state = M2C_FIELD(arg0, s32 *, 0x364);
    ScriptStack *script = D_003B2140[0];
    VecUnion m[4];
    s128 name;
    f32 when;
    s32 i;

    m[0].v = script_arg_of(script, 0);
    m[1].v = script_arg_of(script, 1);
    m[2].v = script_arg_of(script, 2);
    m[3].v = script_arg_of(script, 3);
    name = script_arg_of(script, 4);
    when = low_float(script_arg_of(script, 5));
    if (state == 0x2D || state == 0x31) {
        M2C_FIELD(arg0, s8 *, 0x701) = 0;
        return;
    }
    M2C_FIELD(arg0, s8 *, 0x701) = 1;
    mat_copy((void *) (arg0 + 0x790), m);
    if (vec_is_nonzero(name)) {
        for (i = 0; i < 0xF0; i++) {
            if (vec_equal(D_004D1FC0[i].name, name)) {
                if (M2C_FIELD(arg0, s32 *, 0x510) != i) {
                    player_start_motion(arg0, i, 1.0f, 6);
                    M2C_FIELD(arg0, f32 *, 0x524) = when;
                    if (when > M2C_FIELD(arg0, f32 *, 0x52C)) {
                        M2C_FIELD(arg0, f32 *, 0x524) = when - M2C_FIELD(arg0, f32 *, 0x52C);
                    }
                    if (M2C_FIELD(arg0, f32 *, 0x524) < 0.0f) {
                        M2C_FIELD(arg0, f32 *, 0x524) = 0.0f;
                    }
                }
                break;
            }
        }
    }
    M2C_FIELD(arg0, s32 *, 0x97C) = 0;
    M2C_FIELD(arg0, s8 *, 0x986) = 0;
    M2C_FIELD(arg0, s32 *, 0x864) = 0;
}
