#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "boss/bs_bakudancer.h"
extern VecUnion D_004EF820[];
void func_0014EBD8(s32, s32, s128);
typedef struct { u8 unk0[0x4D0]; s32 c[12]; s32 a[12]; s32 b[12]; } T;

s32 func_0014E460(s32);
s32 sound_play(s32);
s32 object_work(s32, s32);
s32 func_001DA978(s32);
void arr_hide(s32);

void func_0014EA50(s32 arg0, s32 arg1) {
    s32 body = func_0014E460(arg1);
    BsBakudancer *thing = (BsBakudancer *) object_work(body, 0);
    T *p = (T *) (arg0 + 0xC);

    if (p->a[arg1] == -1) {
        p->a[arg1] = thing->unk260;
        func_0014EBD8(body, (s32) thing, D_004EF820[0].v);
        p->b[arg1] = thing->unk260;
    }
    arr_hide(p->a[arg1]);
    arr_hide(p->b[arg1]);
    p->c[arg1] = -1;
    thing->unk260 = -1;
    thing->unk25C = 0;
    send_message(func_001DA978(body), 0x36, vec_with_word_x((s128) 0, 1));
    sound_play(0x26A5);
}
