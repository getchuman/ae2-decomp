#include "common.h"
#include "m2c_macros.h"
#include "any_field.h"
#include "handle.h"
#include "version.h"

s32 win_memory_checked(s32, s32, s32, s32);
HandleWide WinAllocLocalMem(HandleWide, s32);
s32 WinGetLocalMem(s32);
s32 win_message_id(HandleWide *, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
s32 WinPostMsg(void *, s128, s32, s128);
void debug_printf(s32, ...);
extern s32 D_003EE6E0[];
extern s32 D_00514478[];
extern s32 D_00514488[];
extern s128 D_005144A0[];
extern s32 D_005144B0[];
void mem_card_load_update(s32);
void mem_card_load_set_state(s32, s32);

void WinProcMemCardLoad(HandleWide a, s128 arg1, s32 arg2, s128 arg3) {
    s32 i;

    switch (win_message_id(&a, (s32) D_003EE6E0, arg1, arg2, 5)) {
    case 2: {
        HandleWide h;
        s32 n;

        h = WinAllocLocalMem(a, 0x4450);
        n = win_memory_checked((s32)&h, (s32) D_00514478, EUROPE(BY_VERSION(0x480, 0x386), 0x465), (s32) D_00514488);
        M2C_FIELD(n, AnyField *, 4).w = 0;
        M2C_FIELD(n, AnyField *, 0xC).w = 0;
        WinPostMsg(&a, D_005144A0[0], 6, 0);
        M2C_FIELD(n, u32 *, 0x14) = 0;
        for (i = 0; i < 256; i++) {
            ((s32 *) (n + 0x18))[i] = 100;
        }

        M2C_FIELD(n, f32 *, 0x448) = 100.0f;
        M2C_FIELD(n, s32 *, 0x444) = -1;
        M2C_FIELD(n, s32 *, 0x428) = 0;
        M2C_FIELD(n, s32 *, 0x42C) = 0;
        M2C_FIELD(n, u32 *, 0x430) = 0;
        M2C_FIELD(n, s32 *, 0x434) = 0;
        M2C_FIELD(n, s32 *, 0x438) = 0;
        M2C_FIELD(n, s16 *, 0x440) = 0;
        M2C_FIELD(n, s32 *, 8) = 0;
        M2C_FIELD(n, u32 *, 0x44C) = 0;
        WinProcDef((s32)&a, arg1, arg2, arg3);
        return;
    }

    case 0: {
        s32 n;

        n = WinGetLocalMem((s32)&a);
        M2C_FIELD(n, u32 *, 4)++;
        M2C_FIELD(n, f32 *, 0xC) += 1.0f;
        mem_card_load_update(n);
        debug_printf((s32) D_005144B0);
        WinProcDef((s32)&a, arg1, arg2, arg3);
        return;
    }

    case 1:
        WinProcDef((s32)&a, arg1, arg2, arg3);
        return;

    case 3: {
        s32 n;

        n = WinGetLocalMem((s32)&a);
        if (M2C_MEMBER(n, u32 *, 0) != 1) {
            M2C_FIELD(n, s32 *, 0) = 1;
            mem_card_load_set_state(n, 0x66);
        }
        WinProcDef((s32)&a, arg1, arg2, arg3);
        return;
    }

    case 4:
        M2C_MEMBER(WinGetLocalMem((s32)&a), s32 *, 0) = 2;
        WinProcDef((s32)&a, arg1, arg2, arg3);
        return;
    }

    WinProcDef((s32)&a, arg1, arg2, arg3);
}
