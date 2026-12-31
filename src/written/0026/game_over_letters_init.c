#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"
#include "version.h"

s32 WinPostMsg(Handle *, s128, s32, s128);
void WinSetPreProc(Handle *, void (*)(s32, s128, s32, s128));
void cbGameOverSP(s32, s128, s32, s128);
void sprite_window_set_color(Handle *, s128);
void func_0026ABF8(Handle *, s128);
Handle sprite_window_make(void *, s32, s32, s32, s32);
void sprite_window_set_place(Handle *, s128);
void func_0026B508(Handle *);

extern M2C_UNK D_0051D098[];
extern M2C_UNK D_0051D0B0[];

void game_over_letters_init(void *arg0, s32 arg1) {
    Handle *h;
    s32 BY_VERSION(zero, i);

    M2C_FIELD(arg0, s32 *, 0xA0) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s128 *, 0x90) = vec_set(1.2f, 0.6f, 0.0f, 0.0f);
#ifdef VERSION_SCPS_15025
    for (i = 0; i < 8; i++) {
        h = arg0 + 0x10 + i * 0x10;
        *h = sprite_window_make(D_0051D098, (u16) (i % 10 * 48), 0, 48, 48);
        sprite_window_set_color(h, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
        sprite_window_set_place(h, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
        func_0026B508(h);
        WinSetPreProc(h, cbGameOverSP);
        WinPostMsg(h, M2C_FIELD(D_0051D0B0, s128 *, 0), 6, vec_words((s32)arg0, 0, 0, 0));
    }
#else
    h = arg0 + 0x10;
    zero = 0;
    *h = sprite_window_make(D_0051D098, 0, 0, 0x1FF, 0x40);
    sprite_window_set_color(h, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    sprite_window_set_place(h, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    func_0026B508(h);
    func_0026ABF8(h, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    WinSetPreProc(h, cbGameOverSP);
    WinPostMsg(h, M2C_FIELD(D_0051D0B0, s128 *, 0), 6, vec_words((s32)arg0, zero, zero, zero));
#endif
}
