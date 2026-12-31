#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"
#include "version.h"

s32 win_memory_checked(s32, s32, s32, s32);
HandleWide WinAllocLocalMem(s32, s32);
s32 WinGetLocalMem(s32);
s32 win_message_id(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
extern s32 D_0048DE40[];
extern s32 D_0051B9F0[];
extern s32 D_0051C530[];
extern s32 D_0053564C;
void rope_create();
void rope_update();
void CRope_ReqSavePkt();
void rope_rank_cur_move();
void CRope_ReqLoadPkt();
void rope_destroy();
void func_00263520();
void map_request();
void mode_request();

void WinProcRope(HandleWide a, s128 arg1, s32 arg2, s128 arg3) {

    switch (win_message_id((s32) &a, (s32) D_0048DE40, arg1, arg2, 6)) {
    case 2: {
        HandleWide h;
        s32 n;
        h = WinAllocLocalMem((s32) &a, BY_VERSION(0x450, 0x440));
        n = win_memory_checked((s32) &h, (s32) D_0051B9F0, EUROPE(BY_VERSION(0x2C3D, 0x2B79), 0x2C3B), (s32) D_0051C530);
        D_0053564C = n;
        rope_create(n);
        M2C_FIELD(n, s32 *, 0) = 0;
        break;
    }
    case 0: {
        s32 n;
        n = WinGetLocalMem((s32) &a);
        M2C_FIELD(n, s32 *, 0)++;
        rope_update(n);
        break;
    }
    case 3: {
        VecUnion v;
        s32 n;
        n = WinGetLocalMem((s32) &a);
        v.v = arg3;
        CRope_ReqSavePkt(n, v.w[0]);
        WinProcDef((s32) &a, arg1, arg2, arg3);
        return;
    }
    case 5: {
        VecUnion v;
        s32 n;
        n = WinGetLocalMem((s32) &a);
        v.v = arg3;
        rope_rank_cur_move(n, v.w[0]);
        break;
    }
    case 4: {
        VecUnion v;
        s32 n;
        n = WinGetLocalMem((s32) &a);
        v.v = arg3;
        CRope_ReqLoadPkt(n, v.w[0]);
        WinProcDef((s32) &a, arg1, arg2, arg3);
        return;
    }
    case 1: {
        s32 n;
        n = WinGetLocalMem((s32) &a);
        rope_destroy(n);
        func_00263520(n);
        map_request(0x71);
        mode_request(3);
        break;
    }
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
