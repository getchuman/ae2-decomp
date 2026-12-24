#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
s32 func_001D3428(s128, f32, s32, s64 *, s32);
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
s32 func_002812C0(s128, s128, s128, f32);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
extern s128 D_0051FFF0[];

s32 func_001B79C0(s32);
s32 func_002C3258(s32);
s32 func_002C3C30(void);
void func_00272058(f32, f32, f32, s32);
void func_002B3F00(s32, s32);

void func_002CD668(s32 arg0) {
    s64 list[32];
    VecUnion speed;
    s128 at = M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x54), s128 *, 0x10);
    s32 n, i, answer;

    if (M2C_FIELD(arg0, s32 *, 0x5C) == 0) {
        return;
    }
    if (--M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x54), s32 *, 0x74) <= 0) {
        func_002C3C30();
        M2C_FIELD(M2C_FIELD(arg0, s32 *, 0x54), s32 *, 0x74) = 10;
    }
    speed.v = vec_length(M2C_FIELD(arg0, s128 *, 0x250));
    if (speed.f[0] < 0.49999998f) {
        return;
    }
    n = func_001D3428(at, 7.9999996f, 0x20, list, 32);
    for (i = 0; i < n; i++) {
        s64 id = list[i];

        if ((s32) id != arg0) {
            answer = ask_message_8((s32) id, (s32) (id >> 32), arg0, 11, 10, at, M2C_FIELD(arg0, s128 *, 0x250));
            if (answer & 2) {
                func_002812C0(D_0051FFF0[0], vec_add(at, vec_scale(M2C_FIELD(arg0, s128 *, 0x250), 4.0f)), M2C_FIELD(arg0, s128 *, 0x20), 2.0f);
                func_00272058(0.2f, 15.0f, 0.0f, 0xF);
                func_001B79C0(0x801);
                func_001B79C0(0x1A7);
                func_001B79C0(0x1C8);
                func_002B3F00(func_002C3258(0), 12);
                M2C_FIELD(arg0, s32 *, 0x5A4) = 3;
            }
        }
    }
}
