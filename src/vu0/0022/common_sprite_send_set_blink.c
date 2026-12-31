#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
extern s128 D_005182C0[];
s32 window_exists(Handle *);
void WinPostMsg(Handle *, s128, s32, s128);
void common_sprite_send_set_blink(Handle c, u16 arg1) {
    if (window_exists(&c) == 1) {
        WinPostMsg(&c, D_005182C0[0], 6, vec_words(arg1, 0, 0, 0));
    }
}
