#include "common.h"
#include "m2c_macros.h"

void func_00137CF8(s32, s128, s32, s32);
void func_00137D98(s32);
s32 boss_motion(s32);
s32 boss_motion_passed(s32, s32);
void func_00139980(s32);
void func_0017CA68(s32, s32);
s32 sound_play(s32);

void boss_rex_roar(s32 arg0, s32 arg1) {
    s32 p = M2C_FIELD(arg1, s32 *, 0);

    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
        func_00137D98(p);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 1:
        if (boss_motion(p) == 0) {
            func_00137CF8(p, M2C_FIELD(arg1, s128 *, 0xC0), 1, 0xA);
            func_00139980(p);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 2:
        if (boss_motion_passed(p, 0x69)) {
            sound_play(0x27C2);
            M2C_FIELD(arg1, s32 *, 8)++;
        }
        break;
    case 3:
        if (boss_motion(p) == 0) {
            func_0017CA68(arg1 + 4, 1);
        }
        break;
    }
}
