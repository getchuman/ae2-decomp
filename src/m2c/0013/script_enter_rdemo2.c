#include "common.h"

void func_0018EB18(void);
void camera_look_around(s32, s32);
s32 camera_is_free(void);
s32 player_first(void);
void player_set_visible(s32);

s32 script_enter_rdemo2(void) {
    if (camera_is_free() != 0) {
        camera_look_around(0, player_first());
    }
    player_set_visible(0);
    func_0018EB18();
    return 0;
}
