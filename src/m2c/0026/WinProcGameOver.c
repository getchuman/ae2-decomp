#include "common.h"
#include "handle.h"
#include "version.h"

void pack_free(s128);
void scene_stop(s32);
s32 win_memory_checked(s32, s32, s32, s32);
HandleWide WinAllocLocalMem(s32, s32);
s32 WinGetLocalMem(s32);
s32 win_message_id(s32, s32, s128, s32, s32);
s32 WinProcDef(s32, s128, s32, s128);
void func_00265A88(s32);
void game_over_create(s32);
void game_over_destroy(s32);
void game_over_update(s32);
extern s32 D_004CB900[];
extern s32 D_0051D040[];
extern s32 D_0051D260[];
extern s128 D_0051D270[];

void WinProcGameOver(HandleWide a, s128 arg1, s32 arg2, s128 arg3) {
    switch (win_message_id((s32) &a, (s32) D_004CB900, arg1, arg2, 3)) {
    case 2: {
        HandleWide h = WinAllocLocalMem((s32) &a, 0x2F0);
        game_over_create(win_memory_checked((s32) &h, (s32) D_0051D040, BY_VERSION(0x5B5, 0x582), (s32) D_0051D260));
        break;
    }
    case 0:
        game_over_update(WinGetLocalMem((s32) &a));
        break;
    case 1:
        game_over_destroy(WinGetLocalMem((s32) &a));
        pack_free(D_0051D270[0]);
        scene_stop(0x8006E);
        func_00265A88(0x1F);
        break;
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
