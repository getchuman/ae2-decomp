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

    if (*(s32 *) (who + 0x3C) != 0) {
        script_begin();
        script_push(script_int(a));
        script_push(script_int(b));
        script_push(script_int(c));
        script_push(script_int(d));
        script_push(e);
        script_push(f);
        answer = low_word(((s128 (*)(s32, s32, s128)) SCRIPT_RECEIVER(who))(who, 8, (s128) 0));
        script_end();
    }
    return answer;
}
static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}
s32 func_00281290(s128, s128);
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
extern s128 D_004E5D50[], D_004E5D60[], D_004E5D70[];
extern f32 D_0053454C;

s32 func_002C3208(void);
void func_00272058(f32, f32, f32, s32);

s32 func_00105310(s128 arg0, s128 arg1, s64 arg2, s32 arg3) {
    s64 list[32];
    s32 kind, all, hit, me, n, i, answer;
    s128 name;

    if (vec_is_zero(arg0)) {
        return 0;
    }
    name = M2C_FIELD(arg3, s128 *, 0x250);
    kind = 5;
    if (vec_equal(name, D_004E5D50[0]) || vec_equal(name, D_004E5D60[0])) {
        kind = 0x10005;
    }
    hit = 0;
    n = func_001D3428(arg0, D_0053454C, 0x20, list, 32);
    me = func_002C3208();
    all = 0;
    for (i = 0; i < n; i++) {
        s64 id = list[i];

        if (!same_id(id, arg2)) {
            answer = ask_message_8((s32) id, (s32) (id >> 32), (s32) arg2, 0x16, kind, arg0, arg1);
            if (answer & 2) {
                all |= answer;
                hit |= (s32) id == me;
            }
        }
    }
    if (hit && (kind & 0x10000)) {
        func_00272058(0.7f, 12.0f, 0.0f, 0x14);
    }
    if (all && !hit) {
        func_00281290(D_004E5D70[0], arg0);
    }
    return all;
}
