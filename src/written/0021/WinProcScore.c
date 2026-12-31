#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"
#include "version.h"

s32 win_memory_checked(s32, s32, s32, s32);
Handle WinAllocLocalMem(Handle, s32);
s32 WinGetLocalMem(Handle);
s32 win_message_id(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
void debug_printf(s32, ...);
void memory_clear(s32, s32);
extern s32 D_003EE470[];
extern s32 D_005136C0[];
extern s32 D_005140F8[];
extern s32 D_00514108[];
s128 func_00216050(s32);
s64 random_int_positive(void);
u64 __umoddi3(u64, u64);
typedef struct { u8 p[0x50]; s32 counts[5]; } Counters;
void score_create(s32);
void score_update(s32);
void score_destroy(s32);

void WinProcScore(Handle a, s128 arg1, s32 arg2, s128 arg3) {
    switch (win_message_id((s32) &a, (s32) D_003EE470, arg1, arg2, 4)) {
    case 2: {
        Handle h;
        s32 n;
        h = WinAllocLocalMem(a, 0x2E0);
        n = win_memory_checked((s32) &h, (s32) D_005136C0, EUROPE(BY_VERSION(0x190C, 0x182E), 0x1888), (s32) D_005140F8);
        memory_clear(n, 0x2E0);
        score_create(n);
        break;
    }
    case 0: {
        s32 n = WinGetLocalMem(a);
        M2C_FIELD(n, s32 *, 0)++;
        score_update(n);
        debug_printf((s32) D_00514108, M2C_FIELD(n, s32 *, 0));
        break;
    }
    case 1:
        score_destroy(WinGetLocalMem(a));
        break;
    case 3: {
        s32 n = WinGetLocalMem(a);
        VecUnion v;
        s32 *end;
        s32 j;
        s32 k, i, m, x;
        Counters *c = (Counters *)(n + 8);
        v.v = arg3;
        x = v.w[0];
        M2C_FIELD(n, s32 *, 0x280) = x;
        m = x / 2;
        if (m < 0) {
            m = 0;
        }
        M2C_FIELD(n, s32 *, 0x2B4) = v.w[1];
        M2C_FIELD(n, s32 *, 0x54) = m;
        func_00216050(n);
        end = (s32 *)(n + 0x68);
        for (j = 4; j >= 0; j--) {
            *end = 0;
            end--;
        }
        for (i = 0; i < m; i++) {
            do {
                k = __umoddi3(random_int_positive(), 5);
            } while (c->counts[k] >= 10);
            c->counts[k]++;
        }
        break;
    }
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
