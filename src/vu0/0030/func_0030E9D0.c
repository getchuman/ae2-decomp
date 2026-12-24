#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_001D3428(s128, f32, s32, s64 *, s32);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)

s128 func_001DA888(s32);
s32 func_001DA978(s32);

void func_0030E9D0(s32 arg0, s32 arg1) {
    s64 list[32];
    s32 n = func_001D3428(M2C_FIELD(arg1, s128 *, 0), M2C_FIELD(arg1, f32 *, 0x3C8), 0x10, list, 32);
    s128 way = vec_sub(M2C_FIELD(arg1, s128 *, 0), func_001DA888(arg0));
    s32 i;

    for (i = 0; i < n; i++) {
        s64 id = list[i];

        send_message_11((s32) id, (s32) (id >> 32), func_001DA978(arg0), 0x15, M2C_FIELD(arg1, s128 *, 0), way);
        if (M2C_FIELD(arg1, s32 *, 0x2E4) == 2 || M2C_FIELD(arg1, s32 *, 0x2E4) == 3) {
            id = list[i];
            send_message_11((s32) id, (s32) (id >> 32), func_001DA978(arg0), 0x19, M2C_FIELD(arg1, s128 *, 0), way);
        }
    }
}
