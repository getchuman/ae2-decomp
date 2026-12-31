#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

void pack_load(s128);
void pack_free(s128);
void mem_card_menu_make(s32, s32, s32);
void mem_card_menu_send_close(void);
s32 mem_card_menu_send_sync(void);
void func_00220198(s32, s32);
void debug_printf(s32, ...);
void load_group_set(s32);
void file_group_free(s32);

extern M2C_UNK D_00515F80[];
extern M2C_UNK D_00515FA0[];
extern M2C_UNK D_00515FB0[];
extern M2C_UNK D_00515FC0[];
extern M2C_UNK D_00515FD0[];
extern M2C_UNK D_00515FE0[];
extern M2C_UNK D_00515FF0[];
extern M2C_UNK D_00516000[];
extern M2C_UNK D_00516010[];

void func_002201C0(s32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    debug_printf((s32) (void *)D_00515F80);
    temp_v0 = M2C_FIELD(arg0, s32 *, 4);
    switch (temp_v0) {
    case 0x64:
        if (M2C_FIELD(arg0, s32 *, 8) == 1) {
            load_group_set(0x10000000);
            pack_load(M2C_FIELD((void *)D_00515FA0, s128 *, 0));
        }
        if (M2C_FIELD(arg0, s32 *, 8) == 0x1E) {
            mem_card_menu_make(1, 0, 0);
            func_00220198(arg0, 0x67);
            return;
        }
    default:
        return;
    case 0x67:
        temp_v0_2 = mem_card_menu_send_sync();
        if (temp_v0_2 == 0) {
            break;
        }
        switch (temp_v0_2) {
        case 3:
            func_00220198(arg0, 0x79);
            break;
        case 5:
            func_00220198(arg0, 0x83);
            break;
        case 1:
        default:
            func_00220198(arg0, 0x8D);
            break;
        }
        mem_card_menu_send_close();
        return;
    case 0x79:
        debug_printf((s32) (void *)D_00515FB0);
        if (M2C_FIELD(arg0, s32 *, 8) == 5) {
            pack_free(M2C_FIELD((void *)D_00515FC0, s128 *, 0));
            file_group_free(0x10000000);
        }
        if (M2C_FIELD(arg0, s32 *, 8) == FRAMES(0x3C)) {
            M2C_FIELD(arg0, s32 *, 0x10) = 1;
            func_00220198(arg0, 0x97);
            return;
        }
        break;
    case 0x83:
        debug_printf((s32) (void *)D_00515FD0);
        if (M2C_FIELD(arg0, s32 *, 8) == 5) {
            pack_free(M2C_FIELD((void *)D_00515FE0, s128 *, 0));
            file_group_free(0x10000000);
        }
        if (M2C_FIELD(arg0, s32 *, 8) == FRAMES(0x3C)) {
            M2C_FIELD(arg0, s32 *, 0x10) = 2;
            func_00220198(arg0, 0x97);
            return;
        }
        break;
    case 0x8D:
        debug_printf((s32) (void *)D_00515FF0);
        if (M2C_FIELD(arg0, s32 *, 8) == 5) {
            pack_free(M2C_FIELD((void *)D_00516000, s128 *, 0));
            file_group_free(0x10000000);
        }
        if (M2C_FIELD(arg0, s32 *, 8) == FRAMES(0x3C)) {
            M2C_FIELD(arg0, s32 *, 0x10) = 2;
            func_00220198(arg0, 0x97);
            return;
        }
        break;
    case 0x97:
        debug_printf((s32) (void *)D_00516010, M2C_FIELD(arg0, s32 *, 0x10));
        return;
    }
}
