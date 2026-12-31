#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void player_update(s32);
void player_message6(s32);
void player_message13(s32);
void player_message12(s32);
void player_step(s32);
void player_hit_map(s32);
void player_draw(s32);
s128 player_on_hit(s32);

s128 player_message(void *arg0, s32 arg1, s128 arg2) {
    s128 result;
    s32 object;
    s32 flag;

    result = 0;
    flag = low_word(arg2);
    object = M2C_FIELD(arg0, s32 *, 0x30);
    switch (arg1) {
    case 2:
        break;
    case 4:
        player_draw(object);
        break;
    case 7:
        player_update(object);
        break;
    case 6:
        player_message6(object);
        break;
    case 13:
        player_message13(object);
        break;
    case 12:
        player_message12(object);
        break;
    case 5:
        if (flag == 0) {
            player_step(object);
            break;
        }
        player_hit_map(object);
        break;
    case 8:
        result = player_on_hit(object);
        /* fallthrough */
    default:
        break;
    }
    return result;
}
