#include "common.h"

void pack_load_end(s128, s32);
void mem_card_menu_make(s32, s32, s32);
void load_group_push(void);
void load_group_pop(void);
void load_group_set(s32);
extern s128 D_00501000[];
extern s32 D_0053479C;

void func_001BF428(void) {
    load_group_push();
    load_group_set(0x10000000);
    pack_load_end(D_00501000[0], D_0053479C);
    load_group_pop();
    mem_card_menu_make(1, 0, 1);
}
