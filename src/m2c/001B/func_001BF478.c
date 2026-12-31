#include "common.h"

void title_change_state(s32);
s32 mem_card_menu_send_sync(void);
extern s32 D_0054A900[];

void func_001BF478(void) {
    s32 temp_v0;

    temp_v0 = mem_card_menu_send_sync();
    if (temp_v0 == 0) {
        goto block_6;
    }
    if (temp_v0 != 3) {
        goto block_4;
    }
    title_change_state(6);
    return;
block_4:
    D_0054A900[0] = 2;
    title_change_state(3);
    return;
block_6:
    return;
}
