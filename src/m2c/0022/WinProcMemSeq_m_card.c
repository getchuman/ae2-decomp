#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "game.h"
#include "version.h"

s32 win_memory_checked(s32, s32, s32, s32);
Handle WinAllocLocalMem(s32, s32);
Handle window_none(void);
s32 WinGetLocalMem(s32);
s32 win_message_id(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
void debug_printf(s32, ...);
void memory_clear(s32, s32);
extern s32 D_003EEC70[];
extern s32 D_00514478[];
extern s32 D_005164F0[];
extern s32 D_00516500[];
extern s32 D_00535318;
void func_00220198(s32, s32);
void mem_seq_card_update(s32);

void WinProcMemSeq_m_card(Handle a, s128 arg1, s32 arg2, s128 arg3) {

    s32 kind = win_message_id((s32) &a, (s32) D_003EEC70, arg1, arg2, 3);

    switch (kind) {
    case 2: {
        s32 n;
        Handle h;
        h = WinAllocLocalMem((s32) &a, 0x50);
        n = win_memory_checked((s32) &h, (s32) D_00514478, EUROPE(BY_VERSION(0x1E7A, 0x1B00), 0x1DFA), (s32) D_005164F0);
        memory_clear(n, 0x50);
        M2C_FIELD(n, s32 *, 0) = 0;
        M2C_FIELD(n, u32 *, 0x10) = 0;
        h = window_none();
        M2C_FIELD(n, Handle *, 0x20) = M2C_FIELD(n, Handle *, 0x30) = M2C_FIELD(n, Handle *, 0x40) = h;
        func_00220198(n, 100);
        D_00535318++;
        break;
    }
    case 0: {
        s32 n;
        n = WinGetLocalMem((s32) &a);
        M2C_FIELD(n, s32 *, 0)++;
        M2C_FIELD(n, u32 *, 8)++;
        mem_seq_card_update(n);
        debug_printf((s32) D_00516500, M2C_FIELD(n, s32 *, 0));
        break;
    }
    case 1:
        D_003B20A0.unkD4 = 0;
        D_00535318--;
        WinProcDef((s32) &a, arg1, arg2, arg3);
        return;
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
