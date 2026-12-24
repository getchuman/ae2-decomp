#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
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
s32 func_002812C0(s128, s128, s128, f32);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
extern s128 D_00527C80[], D_00527C90[], D_00527CA0[];
s32 func_00184D20(s32, s128);

s32 func_001DA978(s32);
s32 func_002C3208(void);

void func_0035D078(s32 arg0) {
    s64 list[4];
    s32 work = arg0 + 0x7260;
    s32 a, b, n, i;

    if (M2C_FIELD(work, s32 *, 0x58) == 0) {
        return;
    }
    a = func_00184D20(arg0 + 0x1D0, D_00527C80[0]);
    b = func_00184D20(arg0 + 0x1D0, D_00527C90[0]);
    if (a != 0 && b != 0) {
        n = func_001D3608(M2C_FIELD(a, s128 *, 0x30), M2C_FIELD(b, s128 *, 0x30), 4.0f, 0x20, list, 4);
        for (i = 0; i < n; i++) {
            s64 id = list[i];
            s32 kind;

            if ((s32) id == func_001DA978(M2C_FIELD(arg0, s32 *, 0x7214))) {
                continue;
            }
            id = list[i];
            kind = 0x1000A;
            if ((s32) id != func_002C3208()) {
                kind = 0x200000;
            }
            {
                s64 it = list[i];
                s32 part = (s32) (it >> 32);
                s32 who = (s32) it;

                s32 me = func_001DA978(M2C_FIELD(arg0, s32 *, 0x7214));
                s128 way = M2C_FIELD(arg0, s128 *, 0x150);

                if (ask_message_8(who, part, me, 0x16, kind, M2C_FIELD(b, s128 *, 0x30), way) == 3) {
                    func_002812C0(D_00527CA0[0], M2C_FIELD(b, s128 *, 0x30), vec_normalize(M2C_FIELD(arg0, s128 *, 0x150)), 1.0f);
                    M2C_FIELD(arg0, s128 *, 0x170) = vec_scale(M2C_FIELD(arg0, s128 *, 0x170), 0.0f);
                    M2C_FIELD(arg0, s128 *, 0x180) = vec_scale(M2C_FIELD(arg0, s128 *, 0x180), 0.0f);
                }
            }
        }
    }
    M2C_FIELD(work, s32 *, 0x58) = 0;
}
