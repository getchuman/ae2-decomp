#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
s32 func_001D3428(s128, f32, s32, s64 *, s32);
static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}
extern s128 D_00511B60[];
s32 func_002C3218(void);

s128 func_00207D78(s32) __attribute__((pure));
s32 func_001DA978(s32);

void func_001E83A8(s32 arg0, s32 arg1, s128 arg2) {
    s64 list[32];
    s32 info = M2C_FIELD(arg1, s32 *, 0);
    s32 me = func_001DA978(arg0);
    s128 way = func_00207D78(M2C_FIELD(arg1, s32 *, 0x88));
    s32 n, i, kind;

    if ((M2C_FIELD(arg1, s32 *, 0x204) & 0x800) && (u32) (func_002C3218() - 0x11) >= 2) {
        return;
    }
    kind = vec_equal(M2C_FIELD(info, s128 *, 0x150), D_00511B60[0]) ? 0x10005 : 5;
    n = func_001D3428(arg2, M2C_FIELD(info, f32 *, 0x164), 0x20, list, 32);
    for (i = 0; i < n; i++) {
        s64 id = list[i];

        if (!same_id(M2C_FIELD(arg1, s64 *, 0x70), id)) {
            send_message_8((s32) id, (s32) (id >> 32), me, 0x17, kind, arg2, way);
        }
    }
}
