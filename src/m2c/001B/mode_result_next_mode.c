#include "common.h"
#include "game.h"

void mode_request(s32);
void map_request(s32);
void movie_select(s32);
void movie_set_next(s32, s32);
void movie_mark_seen(s32);
s32 movie_was_seen(s32);
void func_001B4908(s32);
extern s32 D_0053EE04[];

void mode_result_next_mode(void) {
    s32 var_s0;

    var_s0 = 0;
    if ((D_003B20A0.unkCC == 0) && (D_003B20A0.unk15 != 0)) {
        switch (D_0053EE04[0]) {
        case 4:
            if (movie_was_seen(2) == 0) {
                movie_select(2);
                movie_mark_seen(2);
                movie_set_next(3, 0x71);
                mode_request(0xB);
            } else {
                goto block_12;
            }
            break;
        case 5:
            func_001B4908(0x59);
            break;
        case 10:
            func_001B4908(0x5A);
            break;
        case 14:
            func_001B4908(0x5B);
            break;
        case 18:
            func_001B4908(0x5D);
            break;
        case 22:
            func_001B4908(0x5E);
            break;
        default:
block_12:
            var_s0 = 1;
        }
    } else {
        goto block_12;
    }
    if (var_s0 == 0) {
        return;
    }
    map_request(0x71);
    mode_request(3);
}
