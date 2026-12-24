#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"

s32 func_001D3428(s128, s32, s32, s32, f32);

s32 func_001C6028(s128 arg0, s128 arg1, s64 arg2, s32 arg3, f32 arg4) {
    s64 list[32];
    s32 n = func_001D3428(arg0, 0x10, list, 32, arg4);
    s32 i;

    for (i = 0; i < n; i++) {
        s64 id = list[i];

        send_message_11((s32) id, (s32) (id >> 32), (s32) arg2, arg3, arg0, arg1);
    }
    return n;
}
