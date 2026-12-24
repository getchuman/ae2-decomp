#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
typedef struct { u8 unk0[0x11D0]; void *who[24]; s32 on[24]; u8 pad[0x60]; s32 wait[24]; } T;

s128 func_001DA888(s32);
s32 func_001B7A88(s32, s128, f32);
s32 func_001DA910(s32, s32);
s32 func_001DA978(s32);
s32 func_002C3218(void);
void func_00345CA0(s32);
void func_00345D00(s32);

void func_001735F8(s32 arg0, s32 arg1, s32 arg2) {
    T *p = (T *) (arg0 + 8);
    s32 thing;

    if ((void *) arg2 != p->who[arg1] && p->who[arg1] != 0 && p->on[arg1] > 0 && func_002C3218() != 0x2A) {
        if (--p->on[arg1] <= 0) {
            send_message(func_001DA978((s32) p->who[arg1]), 0x36, (s128) 0);
            p->on[arg1] = 0;
            p->wait[arg1] = 30;
            func_001B7A88(M2C_FIELD(arg0, s32 *, 0xA04), func_001DA888((s32) p->who[arg1]), 1.0f);
        }
    }
    if (p->who[arg1] != 0 && p->wait[arg1] > 0) {
        thing = func_001DA910((s32) p->who[arg1], 0);
        if (--p->wait[arg1] > 0) {
            if ((p->wait[arg1] >> 1) & 1) {
                func_00345D00(M2C_FIELD(thing, s32 *, 0x260));
            } else {
                func_00345CA0(M2C_FIELD(thing, s32 *, 0x260));
            }
        } else {
            func_00345D00(M2C_FIELD(thing, s32 *, 0x260));
            p->who[arg1] = 0;
            p->wait[arg1] = 0;
        }
    }
}
