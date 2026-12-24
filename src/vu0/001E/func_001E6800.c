#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_001D3428(s128, f32, s32, s64 *, s32);
s32 func_001D3608(s128, s128, f32, s32, s64 *, s32);
static inline s32 ask_message_8(s32 who, s32 a, s32 b, s32 c, s32 d, s128 e, s128 f) {
    s32 answer = 0;
    s128 r;

    if (*(s32 *) (who + 0x3C) != 0) {
        script_begin();
        script_push(script_int(a));
        script_push(script_int(b));
        script_push(script_int(c));
        script_push(script_int(d));
        script_push(e);
        script_push(f);
        r = ((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 8, (s128) 0);
        script_end();
        answer = low_word(r);
    }
    return answer;
}
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
extern struct { u8 a[0x10]; f32 f10; u8 b[0x24]; f32 f38; u8 c[4]; f32 f40; } D_00553730;

s128 func_001DA888(s32);
s128 func_00207D60(s32) __attribute__((pure));
s128 func_00207D70(s32) __attribute__((pure));
s32 func_001B79C0(s32);
s32 func_001DA978(s32);
s32 func_002C3208(void);

void func_001E6800(s32 arg0, s32 arg1) {
    s64 list[32];
    s32 who = 0;
    s32 me = func_002C3208();
    s128 at = func_001DA888(M2C_FIELD(arg1, s32 *, 0));
    s128 to = func_00207D60(M2C_FIELD(arg1, s32 *, 8));
    s32 n, n2, i, answer;

    at = vec_add(at, vec_only_y(D_00553730.f10));
    if (M2C_FIELD(arg1, s32 *, 0x38) != 0) {
        n = func_001D3428(to, D_00553730.f38, 0x20, list, 32);
    } else {
        n = 0;
    }
    n2 = func_001D3608(at, to, 1.0f, 0x20, &list[n], 32 - n);
    for (i = 0; i < n + n2; i++) {
        who = (s32) list[i];
        if (who == me) {
            break;
        }
    }
    if (who == me) {
        s32 kind = (s32) (D_00553730.f40 * 10.0f) | 0x10000;
        s128 way;

        way = func_00207D70(M2C_FIELD(arg1, s32 *, 8));

        answer = ask_message_8(who, (s32) (list[i] >> 32), func_001DA978(arg0), 0x17, kind, to, way);
        if ((answer & 2) != 0 && i < n) {
            func_001B79C0(0x24C5);
        }
    }
}
