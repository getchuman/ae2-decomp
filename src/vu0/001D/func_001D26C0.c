#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
s32 func_001D3608(s128, s128, f32, s32, s64 *, s32);

s32 func_001DA978(s32);

void func_001D26C0(s32 arg0, s32 arg1) {
    s64 list[32];
    s32 n, i;
    s128 way;

    if (!vec_is_zero(M2C_FIELD(arg1, s128 *, 0x20))) {
        way = vec_sub(M2C_FIELD(arg1, s128 *, 0x20), M2C_FIELD(arg1, s128 *, 0x10));
        n = func_001D3608(M2C_FIELD(arg1, s128 *, 0x10), M2C_FIELD(arg1, s128 *, 0x20), 30.0f, 0x20, list, 32);
        for (i = 0; i < n; i++) {
            s64 id = list[i];

            send_message_8((s32) id, (s32) (id >> 32), func_001DA978(arg0), 0x15, 0x1000A, M2C_FIELD(arg1, s128 *, 0), way);
        }
    }
}
