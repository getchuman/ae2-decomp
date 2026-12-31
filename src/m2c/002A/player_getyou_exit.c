#include "common.h"
#include "m2c_macros.h"
#include "player.h"

void func_00192E70(s32);
void func_0019D620(s32);
s32 camera_main(void);
s32 camera_switch(s32, f32, s32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline s32 camera_switch_inline(s32 a0, s32 a1, f32 a2) { return camera_switch(a0, a2, a1); }
void camera_copy(s32, s32);
void func_00344C50(void);
extern s32 D_005366A4;

s32 player_getyou_exit(Player *self) {

    if (self->state != 0x30) {
        return 1;
    }
    if (self->unkA4D == 0) {
        return 1;
    }
    {
        if (self->unkA60 > 0) {
            camera_copy(self->camera, -2);
        } else {
            M2C_MEMBER((s32) self, s32 *, 0x7D8) = 0;
        }
        self->missed = 0;
        self->rate = 1.0f;
        self->unkA60 = 0;
        self->unkA64 = 0;
        self->hit_count = 0;
        if (D_005366A4 != self->camera) {
            camera_switch_inline(D_005366A4, 0, 0.0f);
        } else {
            camera_switch_inline(-2, 0, 0.0f);
        }
        D_005366A4 = camera_main();
        func_00192E70(0);
        if (self->unkA44 != 0) {
            self->unkA44 = 0;
            func_00344C50();
        }
        func_0019D620(0);
        return 0;
    }
    return 1;
}
