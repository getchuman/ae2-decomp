#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "boss/boss_pink.h"
extern VecUnion D_004EF800[], D_004EF810[];
void func_0014EBD8(s32, s32, s128);
typedef struct { u8 unk0[0x4D0]; s32 c[12]; s32 a[12]; s32 b[12]; } T;

s32 func_0014E460(s32);
s32 object_work(s32, s32);
s32 func_001DA978(s32);
s32 func_0035DEF8(s128);
void arr_hide(s32);
void arr_unhide(s32);

void func_0014E880(BossPink *self, s32 arg1, s32 arg2) {
    T *p = (T *) ((s32) self + 0xC);
    s32 body, thing, from, to;
    s128 name;

    if (p->c[arg1] == arg2) {
        return;
    }
    p->c[arg1] = arg2;
    body = func_0014E460(arg1);
    thing = object_work(body, 0);
    if (body == 0) {
        return;
    }
    if (arg2 != 0) {
        name = D_004EF800[0].v;
        to = p->b[arg1];
        from = p->a[arg1];
    } else {
        name = D_004EF810[0].v;
        to = p->a[arg1];
        from = p->b[arg1];
    }
    if (to == -1 || from == -1) {
        p->a[arg1] = M2C_FIELD(thing, s32 *, 0x260);
        func_0014EBD8(body, thing, name);
        p->b[arg1] = M2C_FIELD(thing, s32 *, 0x260);
        arr_hide(p->a[arg1]);
    } else {
        arr_hide(from);
        arr_unhide(to);
        M2C_FIELD(thing, s32 *, 0x25C) = func_0035DEF8(name);
        M2C_FIELD(thing, s32 *, 0x260) = to;
        send_message(func_001DA978(body), 0x36, vec_with_word_x((s128) 0, 0));
    }
}
