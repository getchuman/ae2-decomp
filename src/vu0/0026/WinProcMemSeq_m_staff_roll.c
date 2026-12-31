#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "any_field.h"
#include "vu0.h"
#include "handle.h"
#include "version.h"
s32 win_memory_checked(s32, s32, s32, s32);
Handle WinAllocLocalMem(s32, s32);
Handle window_none(void);
s32 WinGetLocalMem(s32);
s32 win_message_id(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
void debug_printf(s32, ...);
s32 screen_fill(s128);
void memory_clear(s32, s32);
extern s32 D_004CB800[];
extern s32 D_0051CAB0[];
extern s32 D_0051CEC0[];
extern s32 D_0051CED0[];
extern s128 D_0051CEE0[];
extern s128 D_0051CEF0[];
void pack_free(s128);
void func_00265B40(s32, s32);
void mem_seq_staff_roll_update(s32);
void file_group_free(s32);
void window_kill(s32);
void func_00265A88(s32);

void WinProcMemSeq_m_staff_roll(Handle a, s128 arg1, s32 arg2, s128 arg3) {
    switch (win_message_id((s32) &a, (s32) D_004CB800, arg1, arg2, 3)) {
    case 2: {
        Handle h = WinAllocLocalMem((s32) &a, US_ONLY(0x50, 0x40));
        s32 n = win_memory_checked((s32) &h, (s32) D_0051CAB0, EUROPE(BY_VERSION(0x6A1, 0x67B), 0x690), (s32) D_0051CEC0);

        memory_clear(n, US_ONLY(0x50, 0x40));
        M2C_FIELD(n, s32 *, 0) = 0;
        h = window_none();
        M2C_FIELD(n, Handle *, 0x10) = h;
        M2C_FIELD(n, AnyField *, 0x20).w = 0;
        M2C_FIELD(n, Handle *, 0x30) = window_none();
        screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f));
        func_00265B40(n, 0x64);
        break;
    }
    case 0: {
        s32 n = WinGetLocalMem((s32) &a);

        M2C_FIELD(n, s32 *, 0)++;
        M2C_FIELD(n, s32 *, 8)++;
        mem_seq_staff_roll_update(n);
        debug_printf((s32) D_0051CED0, M2C_FIELD(n, s32 *, 0));
        break;
    }
    case 1: {
        s32 n = WinGetLocalMem((s32) &a);

        pack_free(D_0051CEE0[0]);
        pack_free(D_0051CEF0[0]);
        file_group_free(0x10000000);
        screen_fill(vec_set(0.0f, 0.0f, 0.0f, 255.0f));
        window_kill(n + 0x30);
        func_00265A88(M2C_FIELD(n, s32 *, 0x20));
        WinProcDef((s32) &a, arg1, arg2, arg3);
        return;
    }
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
