#include "common.h"

typedef struct {
    s128 key;
    s16 pad;
    s8 id;
    u8 flags;
    u8 mode;
    u8 pad15[3];
    s32 sound;
    s32 pad1C;
    void (*callback)(void);
} Entry;

extern Entry *D_005345B0;
extern s32 D_00536340;

s32 channels_get_volume(void);
s32 channel_start(s32);
void channel_stop(s32);
void channel_set_volume(s32, s32, s32);
void player_freeze(s32);

void func_0018EBF8(void) {
    if (D_005345B0 != NULL) {
        if (D_005345B0->callback != NULL) {
            D_005345B0->callback();
        }
        D_00536340 = 0;
        if (D_005345B0->mode == 1) {
            channel_stop(1);
            channel_start(1);
            channel_set_volume(1, channels_get_volume(), 10);
#ifndef VERSION_SCPS_15025
        } else if (D_005345B0->mode == 3) {
            channel_set_volume(1, channels_get_volume(), 10);
#endif
        }
        if (D_005345B0->id != 15) {
            player_freeze(0);
        }
    }
}
