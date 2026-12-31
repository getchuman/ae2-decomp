#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
s32 window_exists(Handle *);
s32 WinGetLocalMem(Handle *);
void func_0022CD68(Handle *, s32);
void func_0026B760(Handle *, s32, s128);
void sprite_window_set_depth(Handle *, f32);
void func_0026B578(Handle *, s128);
void win_post(Handle *, s128, s128);
void func_0026A5B0(Handle *, s128, s32);
extern M2C_UNK D_0048D940[];
extern M2C_UNK D_0048D950[];
extern M2C_UNK D_0051BEA0[];
extern M2C_UNK D_0048D960[];
extern M2C_UNK D_0048D970[];
void func_002602A8(s32 arg0, s32 arg1) {
    Handle c;
    s32 p;

    if (window_exists((Handle *) (arg0 + 0x20)) != 0) {
        p = WinGetLocalMem((Handle *) (arg0 + 0x20)) + 0x20;
        func_0022CD68(&c, p);
        func_0026B760(&c, 0, M2C_FIELD((void *)D_0048D940, s128 *, 0));
        sprite_window_set_depth(&c, 1.0f);
        func_0026B578(&c, M2C_FIELD((void *)D_0048D950, s128 *, 0));
        win_post((Handle *) p, M2C_FIELD((void *)D_0051BEA0, s128 *, 0), (s128) 0);
        if (arg1 != 0) {
            func_0026A5B0(&c, vec_set(1.0f, 1.0f, 1.0f, 1.0f), 3);
        } else {
            func_0026A5B0(&c, vec_set(1.0f, 1.0f, 1.0f, 0.3f), 3);
        }
    }
    if (window_exists((Handle *) (arg0 + 0x30)) != 0) {
        func_0022CD68(&c, WinGetLocalMem((Handle *) (arg0 + 0x30)) + 0x20);
        func_0026B760(&c, 0, M2C_FIELD((void *)D_0048D960, s128 *, 0));
        sprite_window_set_depth(&c, 1.0f);
        func_0026B578(&c, M2C_FIELD((void *)D_0048D970, s128 *, 0));
        if (arg1 == 0) {
            func_0026A5B0(&c, vec_set(1.0f, 1.0f, 1.0f, 1.0f), 3);
        } else {
            func_0026A5B0(&c, vec_set(1.0f, 1.0f, 1.0f, 0.3f), 3);
        }
    }
}
