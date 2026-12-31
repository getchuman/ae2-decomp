#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "game.h"
#include "version.h"

void func_001B53F8(void);
void fade_start(s32, s32, s128);
s32 func_001C9FC0(void);
void mem_card_menu_make(s32, s32, s32);
void mem_card_menu_send_close(void);
s32 mem_card_menu_send_sync(void);
void debug_printf(s32, ...);
void func_00268460(s32, s32);
void func_00268E78(void);
extern M2C_UNK D_0051D138[];

void game_over_save(s32 arg0) {
    s128 temp_a2;
    s128 temp_a2_2;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0x2E0);
    switch (temp_v0) {
    case 0x64:
        func_001B53F8();
        mem_card_menu_make(0, 1, 0);
        func_00268460(arg0, 0x67);
        return;
    case 0x67:
        temp_v0_2 = mem_card_menu_send_sync();
        if (temp_v0_2 != 0) {
            if (temp_v0_2 == 3) {
                func_00268460(arg0, 0x6B);
                temp_a2 = (s128) 0;
                fade_start(7, FRAMES(0x3C), vec_with_word_x(temp_a2, 1));
            } else {
                func_00268460(arg0, 0x6B);
                temp_a2_2 = (s128) 0;
                fade_start(7, FRAMES(0x3C), vec_with_word_x(temp_a2_2, 1));
            }
            mem_card_menu_send_close();
            return;
        }
    default:
        return;
    case 0x6B:
        if (func_001C9FC0() != 0) {
            func_00268460(arg0, 0x6D);
            return;
        }
        break;
    case 0x6D:
        D_003B20A0.unkCD = 1;
        func_00268E78();
        func_00268460(arg0, 0x6F);
        return;
    case 0x6F:
        debug_printf((s32) (void *)D_0051D138);
        return;
    }
}
