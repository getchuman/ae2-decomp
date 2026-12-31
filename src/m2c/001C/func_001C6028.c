#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"

s32 map_find_hulls(s128, f32, s32, s32, s32);

s32 func_001C6028(s128 arg0, s128 arg1, s64 arg2, s32 arg3, f32 arg4) {
    s64 list[32];
    s32 n = map_find_hulls(arg0, arg4, 0x10, list, 32);
    s32 i;

    for (i = 0; i < n; i++) {
        s64 id = list[i];

        send_message_11((s32) id, (s32) (id >> 32), (s32) arg2, arg3, arg0, arg1);
    }
    return n;
}
