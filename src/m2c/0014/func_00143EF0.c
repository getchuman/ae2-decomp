#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
s32 func_001D3428(s128, f32, s32, s64 *, s32);

s128 func_001383B8(s32);
s32 func_001383A0(s32) __attribute__((pure));

void func_00143EF0(s32 arg0) {
    s64 list[32];
    s32 body = M2C_FIELD(arg0, s32 *, 0);
    s32 n, i;

    if (M2C_FIELD(arg0, s32 *, 4) != 7) {
        n = func_001D3428(func_001383B8(body), 5.0f, 0x10, list, 32);
        for (i = 0; i < n; i++) {
            s64 id = list[i];

            send_message_11((s32) id, (s32) (id >> 32), func_001383A0(body), 0x16, func_001383B8(body), (s128) 0);
        }
    }
}
