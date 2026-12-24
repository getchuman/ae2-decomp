#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_001D3428(s128, f32, s32, s64 *, s32);
static inline s32 ask_message_8(s32 who, s32 a, s32 b, s32 c, s32 d, s128 e, s128 f) {
    s128 r;

    if (*(s32 *) (who + 0x3C) == 0) {
        return 0;
    }
    script_begin();
    script_push(script_int(a));
    script_push(script_int(b));
    script_push(script_int(c));
    script_push(script_int(d));
    script_push(e);
    script_push(f);
    r = ((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 8, (s128) 0);
    script_end();
    return low_word(r);
}
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
extern struct { u8 pad[0x28]; f32 f28, f2C; f32 more[4]; } D_00554C20;
void func_00206D80(s32, s32, s128);
void func_00205DC0();

s32 func_001DA978(s32);
s32 func_002087A8(s32);
s32 func_002C3208(void);

void func_00206E38(s32 arg0, s32 arg1) {
    s64 list[32];
    s128 at = mat_apply((void *) func_002087A8(M2C_FIELD(arg1, s32 *, 0x18)), vec_unit_w());
    s32 n, i, me;

    mat_apply((void *) func_002087A8(M2C_FIELD(arg1, s32 *, 0x18)), vec_axis_z());
    if (M2C_FIELD(arg1, s32 *, 0x70) == (s32) func_00205DC0) {
        me = func_002C3208();
        n = func_001D3428(at, D_00554C20.f28, 0x20, list, 32);
        for (i = 0; i < n; i++) {
            s64 id = list[i];

            if ((s32) id == me) {
                break;
            }
        }
        if (i < n) {
            s128 way = vec_negate(vec_normalize_xz(M2C_FIELD(me, s128 *, 0x20)));

            if (ask_message_8(me, (s32) (list[i] >> 32), func_001DA978(arg0), 0x17, 0x10000, at, way) & 2) {
                func_00206D80(arg0, arg1, at);
                M2C_FIELD(arg1, s32 *, 0x48)++;
            }
        }
    }
    n = func_001D3428(at, D_00554C20.f2C, 0x10, list, 32);
    for (i = 0; i < n; i++) {
        s64 id = list[i];

        send_message_11((s32) id, (s32) (id >> 32), func_001DA978(arg0), 0x17, at, (s128) 0);
    }
}
