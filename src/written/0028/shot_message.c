#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 mode_current(void);
void shot_end(s32);
void shot_update(s32);
void shot_message6(s32);
void shot_step(s32);
void shot_draw(s32);
void shot_message13(s32);
void shot_message12(s32);
s128 shot_on_hit(s32);

s128 shot_message(s32 arg0, s32 message, s128 arg2) {
    s32 self = M2C_FIELD(arg0, s32 *, 0x30);

    if (mode_current() != 3) {
        return 0;
    }
    if (M2C_FIELD(self, s8 *, 0x218) == 0) {
        return 0;
    }
    switch (message) {
    case 4:
        shot_draw(self);
        break;
    case 5:
        shot_step(self);
        break;
    case 7:
        shot_update(self);
        break;
    case 6:
        shot_message6(self);
        break;
    case 13:
        shot_message13(self);
        break;
    case 12:
        shot_message12(self);
        break;
    case 8:
        return shot_on_hit(self);
    case 2:
        shot_end(self);
        break;
    }
    return 0;
}
