#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
void boss_sound_play(s32, s32);
void func_00137D80(s32);
void func_00137DC8(s32, s32);
s32 boss_motion(s32);
s32 func_00137DF0(s32) __attribute__((pure));
s32 boss_motion_passed(s32, s32);
s32 boss_motion_is(s32, s128);
f32 boss_player_distance(s32);
s32 func_00138F50(s32);
s32 func_00139518(s32, f32);
void boss_turn_to_player(s32);
void func_00139980(s32);
s32 func_00139998(s32);
void func_00139A10(s32, f32, f32);
s32 func_00139AB0(s32);
void func_001482C8(s32, s128, s32, f32);
void func_00148370(s32, s128, s32, s32, f32);
void func_00148428(s32);
void func_00148498(s32, s32, f32);
void func_001488C0(s32, f32);
s32 func_00148980(s32);
s32 func_00148F20(s32);
void func_00148F98(s32);
void func_00148FE8(s32);
void func_001490C0(s32, s32);
void func_0017CA68(s32, s32);
s128 sound_play(s32);
s32 player_health(void);
s32 func_0013D1E0(s32);
extern s128 D_004EE990[];
extern s128 D_004EE9A0[];

void boss_yellow_idle(s64 arg0, s32 arg1) {
    s32 wait[3];
    s32 who = M2C_FIELD(arg1, s32 *, 0);
    s16 tmp100;
    s32 limit[3];
    s32 tmp21;
    s32 tmp22;
    {
        s32 a = M2C_FIELD(arg1, s32 *, 0x14);
        s32 b = M2C_FIELD(arg1, s32 *, 0x18);
        s32 c = M2C_FIELD(arg1, s32 *, 0x1C);
        s32 d = M2C_FIELD(arg1, s32 *, 0x20);
        s32 e = M2C_FIELD(arg1, s32 *, 0x24);
        s32 f = M2C_FIELD(arg1, s32 *, 0x28);
        wait[0] = a;
        wait[1] = b;
        wait[2] = c;
        limit[0] = d;
        limit[1] = e;
        limit[2] = f;
    }
    if (0 != func_0013D1E0(who))
    {
        sound_play(M2C_FIELD(arg1, s32 *, 0x388));
        M2C_FIELD(arg1, s32 *, 0x530)++;
    }
    tmp22 = func_00138F50(who);
    if (((M2C_FIELD(arg1, s32 *, 0x3C8)--) <= 0) || (M2C_FIELD(arg1, s32 *, 0x530) >= limit[tmp22]))
    {
        M2C_FIELD(arg1, s32 *, 0x530) = 0;
        tmp21 = arg1;
        M2C_FIELD(tmp21, s32 *, 0x3C8) = wait[tmp22];
        M2C_FIELD(arg1, s32 *, 0x3C4) = 0;
        func_0017CA68(arg1 + 4, 4);
        func_00148FE8(arg1);
    }
    else
    {
        switch (M2C_FIELD(arg1, u32 *, 8))
        {
            case 0:
                func_00148428(who);
                M2C_FIELD(arg1, s32 *, 0x530) = 0;
                M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0x48);
                if (!(player_health() > 0))
            {
                M2C_FIELD(arg1, s32 *, 8) = 2;
            }
            else
            {
                if (random_below(0x64) < 0x32)
                {
                    M2C_FIELD(arg1, s32 *, 8) = 1;
                    switch (tmp22)
                    {
                        case 1:
                            break;
                        case 0:
                            if (random_below(2) != 0)
                        {
                            tmp100 = 0x328;
                        }
                        else
                        {
                            tmp100 = 0x32C;
                        }
                            boss_sound_play(who, M2C_FIELD(arg1 + tmp100, s32 *, 0));
                            break;
                        case 2:
                            if (boss_motion_is(who, D_004EE990[0]) == 0)
                        {
                            if (0 == boss_motion_is(who, D_004EE9A0[0]))
                            {
                                func_00148370(who, M2C_FIELD(arg1, s128 *, 0xF0), 1, 0xA, M2C_FIELD(arg1, f32 *, 0x28C));
                            }
                        }
                            boss_sound_play(who, M2C_FIELD(arg1, s32 *, 0x34C));
                            break;
                    }
                    break;
                }
                else
                {
                    M2C_FIELD(arg1, s32 *, 8) = 2;
                }
            }
                break;
            case 1:
                func_00148F20(arg1);
                if (0 == boss_motion(who))
            {
                func_00148370(who, M2C_FIELD((0x10 * tmp22) + arg1, s128 *, 0xC0), -1, EUROPE(BY_VERSION(8, 0x14), 20), M2C_FIELD((4 * tmp22) + arg1, f32 *, 0x280));
            }
                if (0 >= (M2C_FIELD(arg1, s32 *, 0xC)--))
            {
                M2C_FIELD(arg1, s32 *, 8) = 0;
            }
                if (M2C_FIELD(arg1, f32 *, 0x44) >= boss_player_distance(who))
            {
                M2C_FIELD(arg1, s32 *, 8) = 3;
                break;
            }
            else
            {
                break;
            }
            case 2:
                if ((0 >= (M2C_FIELD(arg1, s32 *, 0xC)--)) && (func_00139998(who) == 0))
            {
                M2C_FIELD(arg1, s32 *, 8) = 0;
            }
            else
            {
                if (func_00148F20(arg1) != 0)
                {
                    func_00148498(arg1, 0, M2C_FIELD(arg1, f32 *, 0x4C));
                }
                if ((boss_player_distance(who) <= M2C_FIELD(arg1, f32 *, 0x44)) && (0 < player_health()))
                {
                    M2C_FIELD(arg1, s32 *, 8)++;
                }
                break;
            }
                break;
            case 3:
                if (tmp22 == 2)
            {
                func_00148370(who, M2C_FIELD(arg1, s128 *, 0x100), 1, 5, M2C_FIELD(arg1, f32 *, 0x290));
            }
            else
            {
                func_00137D80(who);
            }
                func_00139980(who);
                M2C_FIELD(arg1, s32 *, 8)++;
                break;
            case 4:
                if (0 != boss_motion(who))
            {
                break;
            }
            else
            {
                func_00148370(who, M2C_FIELD(arg1, s128 *, 0x170), 1, 0xA, M2C_FIELD(arg1, f32 *, 0x2AC));
                func_00137DC8(who, 0x3A);
                boss_sound_play(who, M2C_FIELD(arg1, s32 *, 0x354));
                M2C_FIELD(arg1, s32 *, 8)++;
                break;
            }
            case 5:
                func_00148F20(arg1);
                if (0 != func_00137DF0(who))
            {
                func_001490C0(arg1, 0xF);
                sound_play(M2C_FIELD(arg1, s32 *, 0x360));
            }
                if (0 == boss_motion(who))
            {
                func_00148370(who, M2C_FIELD(arg1, s128 *, 0x180), -1, 0xA, M2C_FIELD(arg1, f32 *, 0x2B0));
                M2C_FIELD(arg1, s32 *, 0xC) = M2C_FIELD(arg1, s32 *, 0x58);
                M2C_FIELD(arg1, s32 *, 0x554) = 0;
                func_00148F98(arg1);
                boss_sound_play(who, M2C_FIELD(arg1, s32 *, 0x340));
                M2C_FIELD(arg1, s32 *, 8)++;
            }
                break;
            case 6:
#ifndef VERSION_SCPS_15025
                if ((!(0 >= (M2C_FIELD(arg1, s32 *, 0xC)--))) || (func_00139998(who) != 0))
#endif
            {
                func_00148498(arg1, 1, M2C_FIELD(arg1, f32 *, 0x54));
                if (M2C_FIELD(arg1, f32 *, 0x5C) >= boss_player_distance(who))
                {
                    func_001482C8(who, M2C_FIELD(arg1, s128 *, 0x190), 1, M2C_FIELD(arg1, f32 *, 0x2B4));
                    func_00137DC8(who, 0x23);
                    func_00139980(who);
                    func_00148FE8(arg1);
                    M2C_FIELD(arg1, s32 *, 8)++;
                }
                if ((M2C_FIELD(arg1, s32 *, 0x554) % 17) == 0)
                {
                    func_001490C0(arg1, 0xA);
                    sound_play(M2C_FIELD(arg1, s32 *, 0x360));
                }
                break;
            }
#ifndef VERSION_SCPS_15025
            else
            {
                func_00148FE8(arg1);
                M2C_FIELD(arg1, s32 *, 8) = 0;
                break;
            }
#endif
                break;
            case 7:
                boss_turn_to_player(who);
                if (boss_motion_passed(who, 0x23) != 0)
            {
                func_001488C0(arg1, M2C_FIELD(arg1, f32 *, 0x60));
                func_00139A10(who, 5.0f, 1.0f);
                if (0 != random_below(2))
                {
                    tmp21 = 0x304;
                }
                else
                {
                    tmp21 = 0x310;
                }
                boss_sound_play(who, M2C_FIELD(arg1 + tmp21, s32 *, 0));
                M2C_FIELD(arg1, s32 *, 8)++;
            }
                break;
            case 8:
                if (0 != boss_motion_passed(who, 0x36))
            {
                func_001490C0(arg1, 0xF);
                sound_play(M2C_FIELD(arg1, s32 *, 0x360));
            }
                if (func_00139AB0(who) != 0)
            {
                func_00139518(who, 0.8f);
            }
                if ((func_00148980(arg1) != 0) && (0 == boss_motion(who)))
            {
                tmp21 = arg1;
                M2C_FIELD(tmp21, s32 *, 8) = 0;
                break;
            }
                break;
        }
    }
}
