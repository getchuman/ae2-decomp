#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
s32 map_find_hulls(s128, f32, s32, s64 *, s32);
#include "float_minmax.h"

s128 object_position(s32);
s32 func_001DA978(s32);
s32 effect_make_turned(s128, s128, s128, f32);
void func_0033A298(s32, s32, s128);

s128 magnet_message54(s32 arg0, s32 arg1, s128 arg2) {
    s64 list[32];
    s32 n, i;
    s128 way;

    func_0033A298(arg0, arg1, arg2);
    if (low_word(arg2) != 0 && M2C_FIELD(arg1, s32 *, 0x4D4) != 0) {
        effect_make_turned(M2C_FIELD(arg1, s128 *, 0x4E0), M2C_FIELD(arg1, s128 *, 0x510), (s128) 0, float_min(M2C_FIELD(arg1, f32 *, 0x4C4) * 0.2f, 3.0f));
        n = map_find_hulls(M2C_FIELD(arg1, s128 *, 0), M2C_FIELD(arg1, f32 *, 0x4C4), 0x20, list, 32);
        way = vec_sub(M2C_FIELD(arg1, s128 *, 0), object_position(arg0));
        for (i = 0; i < n; i++) {
            s64 id = list[i];

            send_message_8((s32) id, (s32) (id >> 32), func_001DA978(arg0), 0x15, 0x1000A, M2C_FIELD(arg1, s128 *, 0), way);
        }
    }
    return 0;
}
