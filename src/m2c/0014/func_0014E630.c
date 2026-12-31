#include "common.h"
#include "game.h"

void pack_prefetch(s128);
void mode_request(s32);
void map_request(s32);
s32 map_find(s128);
extern s128 D_004EF7F0[];

void func_0014E630(void) {
    s128 temp_s0;
    s32 temp_s1;

    temp_s0 = D_004EF7F0[0];
    temp_s1 = map_find(temp_s0);
    pack_prefetch(temp_s0);
    D_003B20A0.pause = 1;
    map_request(temp_s1);
    mode_request(5);
}
