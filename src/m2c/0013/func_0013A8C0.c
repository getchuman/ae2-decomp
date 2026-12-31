#include "common.h"

s32 func_0013AE60(s32, s32, s32);
s32 func_0013AEA8(s32, s32, s32);
s32 map_find_hulls(s128, f32, s32, s32, s32);
s32 player_first(void);
s32 player_state(void);

s32 func_0013A8C0(s32 arg0, s128 arg1, f32 fparg0) {
    u8 sp[0x100];
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;

    temp_s1 = map_find_hulls(arg1, fparg0, 0x20, (s32) sp, 0x20);
    temp_s0_2 = func_0013AE60((s32) sp, temp_s1, player_first());
    temp_s0 = ((player_state() ^ 0x28) == 0) ? 0 : temp_s0_2;
    func_0013AEA8(arg0, (s32) sp, temp_s1);
    return temp_s0;
}
