#include "common.h"
#include "m2c_macros.h"
#include "version.h"

s32 object_work(s32, s32);
s32 player_has_arrived();
s32 func_001BCD90(void);
s32 channel_start(s32);
s32 func_0019D840(s128);
void boss_set_motion(s32, s128, s32);
void func_0013D420(s32, s128, s128, s128);
void func_00158C10(s32);
s128 sound_play(s32);
void cinema_bars_show(void);
void player_freeze(s32);
void func_00137D50(s32, s128, s32, s32, f32);
void func_0013B4C0(s32, s32);
void func_0013B560(s32, f32);
void func_0013B578(s32, f32);
void func_00137D80(s32);
void cinema_bars_hide(void);
s32 boss_motion_passed(s32, s32);
void boss_sound_play(s32, s32);
s32 boss_motion(s32);
void func_0013B3F8(s32);
void func_0017CA68(s32, s32);
extern s128 D_003E0664;
extern s128 D_004F05D0;
extern s128 D_004F05E0;
extern s128 D_004F05F0;
extern s128 D_004F0600;
extern s128 D_004F0610;
extern s128 D_004F0620;
extern s128 D_004F0630;
extern s128 D_004F0640;
extern s128 D_004F0650;
extern s128 D_004F0660;
extern s128 D_004F0670;
extern s128 D_004F0680;
extern s128 D_004F0690;
extern s128 D_003E01C4;

void bossrobo_intro(s32 arg0, s32 arg1) {
    s32 o = M2C_FIELD(arg1, s32 *, 0);
    s32 *m = (s32 *) object_work(M2C_FIELD(arg1, s32 *, 0x438), 0);
    switch (M2C_FIELD(arg1, s32 *, 8)) {
    case 0:
        if (player_has_arrived() != 0) M2C_FIELD(arg1, s32 *, 8)++;
        return;
    case 1:
        if (func_001BCD90() != 0) {
            M2C_FIELD(arg1, s32 *, 8) = 2;
            channel_start(1);
        } else if (*(s32 *) &D_003E0664 >= 3) {
            M2C_FIELD(arg1, s32 *, 8) = 3;
            channel_start(1);
        } else {
            if (func_0019D840(D_004F05D0) == 0) channel_start(1);
            M2C_FIELD(arg1, s32 *, 8) = 2;
        }
        break;
    case 2:
        boss_set_motion(o, M2C_FIELD(arg1, s128 *, 0x370), 1);
        func_0013D420(o, D_004F05E0, D_004F05F0, D_004F0600);
        func_0013D420(*m, D_004F0610, D_004F0620, D_004F0630);
        func_00158C10((s32) m);
        sound_play(M2C_FIELD(arg1, s32 *, 0x428));
        M2C_FIELD(arg1, s32 *, 0xC) = 1;
        M2C_FIELD(arg1, s32 *, 8) = 5;
        break;
    case 3:
        cinema_bars_show();
        player_freeze(1);
        func_00137D50(o, M2C_FIELD(arg1, s128 *, 0xA0), 1, 10, M2C_FIELD(arg1, f32 *, 0x98));
        func_00137D50(*m, M2C_FIELD(arg1, s128 *, 0xA0), 1, 10, M2C_FIELD(arg1, f32 *, 0x98));
        func_0013D420(o, D_004F0640, D_004F0650, D_004F0660);
        func_0013D420(*m, D_004F0670, D_004F0680, D_004F0690);
        func_0013B4C0(o, 3);
        func_0013B560(o, 100.0f);
        func_0013B578(o, 50.0f);
        M2C_FIELD(arg1, s32 *, 8)++;
        break;
    case 4:
        if (*(s32 *) &D_003E01C4 & 8) {
            func_00137D80(o);
            cinema_bars_hide();
            M2C_FIELD(arg1, s32 *, 0xC) = 0;
            M2C_FIELD(arg1, s32 *, 8) = 5;
        } else {
            if (boss_motion_passed(o, 10) != 0) boss_sound_play(o, M2C_FIELD(arg1, s32 *, 0x38C));
            if (boss_motion_passed(o, 0x69) != 0) boss_sound_play(o, M2C_FIELD(arg1, s32 *, 0x38C));
            if (boss_motion_passed(o, 0xDC) != 0) boss_sound_play(o, M2C_FIELD(arg1, s32 *, 0x390));
            if (boss_motion_passed(o, 0x118) != 0) boss_sound_play(o, M2C_FIELD(arg1, s32 *, 0x390));
            if (boss_motion(o) == 0) {
                cinema_bars_hide();
                M2C_FIELD(arg1, s32 *, 0xC) = FRAMES(0x50);
                M2C_FIELD(arg1, s32 *, 8)++;
            }
        }
        break;
    case 5:
        if (--M2C_FIELD(arg1, s32 *, 0xC) <= 0 && boss_motion(o) == 0) {
            if (func_001BCD90() == 0 || func_001BCD90() == 3) {
                player_freeze(0);
                func_0013B3F8(o);
                func_0013B4C0(o, 4);
                func_00158C10((s32) m);
                func_0017CA68(arg1 + 4, 1);
            }
        }
        break;
    }
}
