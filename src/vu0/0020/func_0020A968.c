#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
s32 func_001D3428(s128, f32, s32, s64 *, s32);

s128 func_00207D60(s32) __attribute__((pure));
s32 func_001DA978(s32);

void func_0020A968(s32 arg0, s32 arg1) {
    s64 list[32];
    s128 at = func_00207D60(M2C_FIELD(arg1, s32 *, 0x30));
    s32 n = func_001D3428(at, 12.0f, 0x20, list, 32);
    s32 i;

    if (vec_is_nonzero(M2C_FIELD(arg1, s128 *, 0x20))) {
        n += func_001D3428(M2C_FIELD(arg1, s128 *, 0x20), 12.0f, 0x20, &list[n], 32 - n);
    }
    for (i = 0; i < n; i++) {
        s64 id = list[i];

        send_message_8((s32) id, (s32) (id >> 32), func_001DA978(arg0), 0x17, 0x10005, at, (s128) 0);
    }
}
