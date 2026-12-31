#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"
#include "version.h"

s32 win_memory_checked(s32, s32, s32, s32);
s32 window_exists(s32);
Handle WinAllocLocalMem(Handle, s32);
s32 WinGetLocalMem(Handle);
s32 win_message_id(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
void debug_printf(s32, ...);
extern s32 D_003EE2F0[];
extern s32 D_005136C0[];
extern s32 D_00513F08[];
extern s32 D_00513F18[];
Handle sprite_window_make_picture(void *);
void func_00235410(s128, s128);
void dance_create();
void dance_update();
void dance_destroy();
void channel_stop();
void channel_close();
void map_request();
void mode_request();
s32 dance_accept_3d_cont();
void *func_00224510();
void func_00214458();
void window_kill();
void dance_stg_pass();

void WinProcDance(Handle a, s128 arg1, s32 arg2, s128 arg3) {
    Handle h;
    switch (win_message_id((s32) &a, (s32) D_003EE2F0, arg1, arg2, 7)) {
    case 2: {
        h = WinAllocLocalMem(a, 0x340);
        dance_create(win_memory_checked((s32) &h, (s32) D_005136C0, EUROPE(BY_VERSION(0x1479, 0x13D9), 0x13F5), (s32) D_00513F08));
        break;
    }
    case 0: {
        s32 n = WinGetLocalMem(a);
        M2C_FIELD(n, s32 *, 0)++;
        debug_printf((s32) D_00513F18, M2C_FIELD(n, s32 *, 0));
        dance_update(n);
        break;
    }
    case 1:
        dance_destroy(WinGetLocalMem(a));
        channel_stop(1);
        channel_close(1);
        map_request(0x71);
        mode_request(3);
        break;
    case 3:
        M2C_FIELD(WinGetLocalMem(a), s32 *, 0xEC) = 1;
        break;
    case 4: {
        s32 n = WinGetLocalMem(a);
        VecUnion v;
        s32 k;
        s32 q;
        v.v = arg3;
        k = v.w[0] == 1 || v.w[0] == 2;
        q = v.w[1];
        if (k == 1) {
            ((s32 *) (n + 0x100))[M2C_FIELD(n, s32 *, 0xFC) & 1] = q;
            if (M2C_FIELD(n, s32 *, 0xFC) & 1) {
                func_00235410(vec_words(10, 0, 0, 0), vec_words(dance_accept_3d_cont(M2C_FIELD(n, s32 *, 0x100)), dance_accept_3d_cont(M2C_FIELD(n, s32 *, 0x104)), k, 0));
            }
            M2C_FIELD(n, s32 *, 0xFC)++;
        }
        break;
    }
    case 5: {
        s32 n = WinGetLocalMem(a);
        VecUnion v;
        s32 p;
        v.v = arg3;
        p = n + 0x1E0;
        window_exists(p);
        if (M2C_FIELD(n, s32 *, 0x1D0) == 1) {
            h = sprite_window_make_picture(func_00224510(v.w[0] == 1 ? BY_VERSION(0x76, 0x75) : BY_VERSION(0x77, 0x76)));
            M2C_FIELD(n, Handle *, 0x1E0) = h;
            func_00214458(p);
        } else {
            window_kill(p);
        }
        break;
    }
    case 6: {
        s32 n = WinGetLocalMem(a);
        VecUnion v;
        v.v = arg3;
        {
            s32 b = M2C_FIELD(n, s32 *, 0xE8) != 0;
            s32 x = M2C_FIELD(n, s32 *, 0xE0) - 1;
            s32 y = M2C_FIELD(n, s32 *, 0xE4) - 1;
            if (M2C_FIELD(n, s32 *, 0x1D0) == 1) {
                dance_stg_pass(b, x, y, 1);
            }
        }
        WinProcDef((s32) &a, arg1, arg2, arg3);
        return;
    }
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
