#include "common.h"
#include "m2c_macros.h"
#include "script_stack.h"
#include "any_field.h"
#include "handle.h"
#include "mmi.h"
#include "game.h"
#include "version.h"
s32 win_memory_checked(s32, s32, s32, s32);
Handle WinAllocLocalMem(Handle, s32);
s32 WinGetLocalMem(Handle);
s32 win_message_id(s32, s32, s128, s32, s32);
void WinProcDef(s32, s128, s32, s128);
void debug_printf(s32, ...);
extern s32 D_0048C860[];
extern s128 D_00519E10[];
extern s32 D_00519E20[];
extern s32 D_00519E30[];
extern s128 D_00519E50[];
extern s32 D_00519E60[];
extern s32 D_00519E70[];
void *pad_data(s32);
s32 player_vehicle_kind(void);
static inline s32 sysp(void) { return (s32) &D_003B20A0; }
s128 sound_play(s32);
void WinSetGroupName(s32, s128);
void func_002464C0(s32, f32);
void pause_menu_destroy(s32);
void func_001986A8(void);
s32 player_new_gadget_end(s32, s32);
void func_00241E00(s32);
s32 player_get(s32);
void player_set_visible(s32);
void func_00199790(s32);
void func_00199AF8(s32);
void func_00199648(s32, s32);
void func_00199098(s32, s32, s32);
void func_00246628(s32);
void mes_send_fade_out(void);
void pause_menu_close(s32);
void mecha_info_send_small(void);
s32 player_change_gadget(s32, s32);
void player_save_gadgets(s32);
void mes_send_fade_in(void);
void func_001DAE30(s32, s128);
void WinProcPauseMenu(Handle a, s128 arg1, s32 arg2, s128 arg3) {
    switch (win_message_id((s32) &a, (s32) D_0048C860, arg1, arg2, 7)) {
    case 2: {
        Handle h;
        s32 n;
        WinSetGroupName((s32) &a, D_00519E10[0]);
        h = WinAllocLocalMem(a, 0x9A0);
        n = win_memory_checked((s32) &h, (s32) D_00519E20, EUROPE(BY_VERSION(0xA06, 0x9B7), 0x9F1), (s32) D_00519E30);
        M2C_FIELD(n, s128 *, 0) = D_00519E50[0];
        M2C_FIELD(n, AnyField *, 0x10).w = 0;
        M2C_FIELD(n, AnyField *, 0x14).f = 0.0f;
        WinProcDef((s32) &a, arg1, arg2, arg3);
        return;
    }
    case 1:
        break;
    case 0: {
        s32 n = WinGetLocalMem(a);
        M2C_FIELD(n, s32 *, 0x10)++;
        M2C_FIELD(n, f32 *, 0x14) += 1.0f;
        switch (M2C_FIELD(n, s32 *, 0x18)) {
        case 1:
            debug_printf((s32) D_00519E60);
            pause_menu_destroy(n);
            break;
        case 2:
            debug_printf((s32) D_00519E70);
            break;
        }
        WinProcDef((s32) &a, arg1, arg2, arg3);
        return;
    }
    case 3: {
        s32 n = WinGetLocalMem(a);
        s32 x;
        if (M2C_FIELD(n, s32 *, 0x18) == 1) {
            WinProcDef((s32) &a, arg1, arg2, arg3);
            return;
        }
            M2C_FIELD(n, s32 *, BY_VERSION(0x994, 0x990)) = 0;
            func_001986A8();
            player_new_gadget_end(0, -1);
            if (M2C_FIELD(pad_data(0), s32 *, 0x64) == 1) {
                M2C_FIELD(n, s16 *, BY_VERSION(0x988, 0x984)) = 1;
            } else {
                M2C_FIELD(n, s16 *, BY_VERSION(0x988, 0x984)) = 0;
            }
            func_00241E00(n);
            M2C_FIELD(sysp(), s32 *, 0x60) = 2;
            M2C_FIELD(sysp(), s32 *, 0x68) = 0;
            M2C_FIELD(sysp(), s32 *, 0x64) |= 3;
            x = player_get(0);
            M2C_FIELD(x, s32 *, 0xB44) = 0;
            M2C_FIELD(n, s32 *, 0x28) = M2C_FIELD(x, s32 *, 0xB14);
            player_set_visible(0);
            func_00199790(0);
            func_00199AF8(0);
            func_00199648(0, 1);
            func_00199098(1, 0, 0);
            if (M2C_FIELD(sysp(), s32 *, 0x78) == 0x1E) {
                func_00246628(1);
            }
            mes_send_fade_out();
            sound_play(4);
            WinProcDef((s32) &a, arg1, arg2, arg3);
            return;
    }
    case 4: {
        s32 n = WinGetLocalMem(a);
        s32 x = player_get(0);
        pause_menu_close(n);
        M2C_FIELD(sysp(), s32 *, 0x60) = 0;
        M2C_FIELD(sysp(), s32 *, 0x68) = 0;
        M2C_FIELD(sysp(), s32 *, 0x64) &= ~3;
        player_set_visible(1);
        func_00199098(0, 0, 0);
        func_00199648(0, 1);
        func_002464C0(2, 1.0f);
        mecha_info_send_small();
        if (M2C_FIELD(sysp(), s32 *, 0x78) == 0x1E || player_vehicle_kind() >= 0) {
            func_00246628(0);
        } else {
            func_00246628(1);
        }
        player_change_gadget(x, ((s32 *) (x + 0xAFC))[M2C_FIELD(x, s32 *, 0xB0C)]);
        player_save_gadgets(x);
        mes_send_fade_in();
        func_001DAE30(0x16, 0);
        sound_play(5);
        WinProcDef((s32) &a, arg1, arg2, arg3);
        return;
    }
    }
    WinProcDef((s32) &a, arg1, arg2, arg3);
}
