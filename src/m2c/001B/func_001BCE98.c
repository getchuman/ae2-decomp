#include "common.h"

void map_memory_free(void);
void func_001C6720(s32);
void mecha_info_send_dont_update(void);
void player_gain_health(s32, s32);

void func_001BCE98(void) {
    func_001C6720(0);
    map_memory_free();
    player_gain_health(0x32, 1);
    mecha_info_send_dont_update();
}
