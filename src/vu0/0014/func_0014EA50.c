#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
extern VecUnion D_004EF820[];
void func_0014EBD8(s32, s32, s128);
typedef struct { u8 unk0[0x4D0]; s32 c[12]; s32 a[12]; s32 b[12]; } T;

s32 func_0014E460(s32);
s32 func_001B79C0(s32);
s32 func_001DA910(s32, s32);
s32 func_001DA978(s32);
void func_00345CA0(s32);

void func_0014EA50(s32 arg0, s32 arg1) {
    s32 body = func_0014E460(arg1);
    s32 thing = func_001DA910(body, 0);
    T *p = (T *) (arg0 + 0xC);

    if (p->a[arg1] == -1) {
        p->a[arg1] = M2C_FIELD(thing, s32 *, 0x260);
        func_0014EBD8(body, thing, D_004EF820[0].v);
        p->b[arg1] = M2C_FIELD(thing, s32 *, 0x260);
    }
    func_00345CA0(p->a[arg1]);
    func_00345CA0(p->b[arg1]);
    p->c[arg1] = -1;
    M2C_FIELD(thing, s32 *, 0x260) = -1;
    M2C_FIELD(thing, s32 *, 0x25C) = 0;
    send_message(func_001DA978(body), 0x36, vec_with_word_x((s128) 0, 1));
    func_001B79C0(0x26A5);
}
