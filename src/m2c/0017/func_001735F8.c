#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "boss/bs_goriarm.h"
typedef struct { u8 unk0[0x11D0]; void *who[24]; s32 on[24]; u8 pad[0x60]; s32 wait[24]; } T;

s128 object_position(s32);
s32 sound_play_at(s32, s128, f32);
s32 object_work(s32, s32);
s32 func_001DA978(s32);
s32 player_state(void);
void arr_hide(s32);
void arr_unhide(s32);

void func_001735F8(BsGoriarm *self, s32 arg1, s32 arg2) {
    T *p = (T *) ((s32) self + 8);
    BsGoriarm *thing;

    if ((void *) arg2 != p->who[arg1] && p->who[arg1] != 0 && p->on[arg1] > 0 && player_state() != 0x2A) {
        if (--p->on[arg1] <= 0) {
            send_message(func_001DA978((s32) p->who[arg1]), 0x36, (s128) 0);
            p->on[arg1] = 0;
            p->wait[arg1] = 30;
            sound_play_at(self->unkA04, object_position((s32) p->who[arg1]), 1.0f);
        }
    }
    if (p->who[arg1] != 0 && p->wait[arg1] > 0) {
        thing = (BsGoriarm *) object_work((s32) p->who[arg1], 0);
        if (--p->wait[arg1] > 0) {
            if ((p->wait[arg1] >> 1) & 1) {
                arr_unhide(thing->unk260);
            } else {
                arr_hide(thing->unk260);
            }
        } else {
            arr_unhide(thing->unk260);
            p->who[arg1] = 0;
            p->wait[arg1] = 0;
        }
    }
}
