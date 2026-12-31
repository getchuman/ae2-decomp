#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "script_stack.h"
#include "version.h"

void boss_sound_play(s32, s32);
s32 boss_motion_passed(s32, s32);
s128 func_001383C0(s32);
f32 boss_distance_to(s32, s128);
s32 func_001385D0(s128 *, f32);
void func_00138FA8(s32, s32);
void boss_turn(s32, f32);
void boss_turn_to(s32, s128);
void func_001398A8(s32, s128, f32, s32);
void func_00139A10(s32, f32, f32);
f32 func_00139A80(s32);
s32 func_00139A98(s32);
s32 func_0013A7F0(s32, s128, f32);
void func_0013B4C0(s32, s32);
void func_0013B4F0(s32, s128);
void func_0013B5E8(s32, f32);
void func_0013B5F0(s32, f32);
s32 func_0013D1E0(s32);
s32 func_0013DB00(s32, s32);
void func_001482C8(s32, s128, s32, f32);
s128 func_00148A30(s32);
s128 func_00148A48(s32);
s32 func_00148A60(s32, s128, s32);
s32 func_00148E08(s32);
void func_001490C0(s32, s32);
void func_0017CA68(s32, s32);
s32 func_0017F560(s128);
s32 sound_play(s32);
void player_freeze(s32);
s128 player_place(void);

void func_00147BB8(s32 state)
{
    s32 usePlayer;
    s32 who = M2C_FIELD(state, s32 *, 0);
    /* Keep the upper bound in v1 for the random interval. */
    s32 upper;
    s32 i;
    s32 kind;

    /* Matching device. Only the interlocks survive these initializers. */
    s128 at = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    s128 to = vec_set(0.0f, 0.0f, 0.0f, 0.0f);

    if (func_0013D1E0(who) != 0)
    {
        sound_play(M2C_FIELD(state, s32 *, 0x388));
    }
    switch (M2C_FIELD(state, u32 *, 8))
    {
    case 0:
        if (0 != M2C_FIELD(state, s32 *, 0x560))
        {
            M2C_FIELD(state, s32 *, 0x3D8) = 0;
        }
        else
        {
            M2C_FIELD(state, s32 *, 0x3D8) = func_00148E08(state);
        }
        at = func_00148A48(M2C_FIELD(state, s32 *, 0x3D8));
        func_00139A10(who, M2C_FIELD(state, f32 *, 0x84), M2C_FIELD(state, f32 *, 0x88));
        func_001398A8(who, at, boss_distance_to(who, at) / (func_00139A80(who) * 0.5f), 0);
        func_00138FA8(who, 0);
        if (random_below(2) != 0)
        {
            kind = 0x304;
        }
        else
        {
            kind = 0x30C;
        }
        boss_sound_play(who, M2C_FIELD(state + kind, s32 *, 0));
        sound_play(M2C_FIELD((u32) state, s32 *, 0x36C));
        M2C_FIELD(state, s32 *, 8)++;
        break;

    case 1:
        if (boss_motion_passed(who, 0x1E) != 0)
        {
            boss_sound_play(who, M2C_FIELD(state, s32 *, 0x308));
        }
        boss_turn(who, M2C_FIELD(state, f32 *, 0xB8));
        func_0013A7F0(who, func_001383C0(who), M2C_FIELD(state, f32 *, 0x70));
        if (0 != func_00139A98(who))
        {
            func_001482C8(who, M2C_FIELD(state, s128 *, 0x230), 1, M2C_FIELD(state, f32 *, 0x2DC));
            M2C_FIELD(state, f32 *, 0x3D0) = 0.0f;
            func_0013B5E8(who, M2C_FIELD(state, f32 *, 0x3C));
            func_0013B5F0(who, M2C_FIELD(state, f32 *, 0x40));
            M2C_FIELD(state, s32 *, 8)++;
            break;
        }
        break;

    case 2:
        M2C_FIELD(state, f32 *, 0x3D0) += PER_FRAME(M2C_FIELD(state, f32 *, 0x74));
        if (0 != func_001385D0((s128 *)who, PER_FRAME(M2C_FIELD(state, f32 *, 0x3D0))))
        {
            func_001490C0(state, 0x1E);
            sound_play(M2C_FIELD(state, s32 *, 0x368));
            M2C_FIELD(state, s32 *, 0xC) = M2C_FIELD(state, s32 *, 0x98);
            M2C_FIELD(state, s32 *, 8)++;
        }
        break;

    case 3:
        boss_turn_to(who, func_00148A30(M2C_FIELD(state, s32 *, 0x3D8)));
        func_001482C8(who, M2C_FIELD(state, s128 *, 0x1A0), -1, M2C_FIELD(state, f32 *, 0x2B8));
        M2C_FIELD(state, s32 *, 0x3DC) = 0;
        M2C_FIELD(state, s32 *, 0x3E0) = FRAMES(0x1E);
        M2C_FIELD(state, s32 *, 0xC) = M2C_FIELD(state, s32 *, 0x98);
        if (M2C_FIELD(state, s32 *, 0x55C) != 0)
        {
            M2C_FIELD(state, s32 *, 8) = 6;
            break;
        }
        else
        {
            M2C_FIELD(state, s32 *, 8)++;
            break;
        }

    case 4:
        M2C_FIELD(state, s32 *, 0x55C) = 1;
        func_0013B4C0(who, 3);
        func_0013B5E8(who, 80.0f);
        func_0013B5F0(who, 5.0f);
        func_0013B4F0(who, vec_only_y(15.0f));
        boss_sound_play(who, M2C_FIELD(state, s32 *, 0x2F8));
        player_freeze(1);
        M2C_FIELD(state, s32 *, 0xC) = FRAMES(0x78);
        M2C_FIELD(state, s32 *, 8)++;
        break;

    case 5:
        if (boss_motion_passed(who, 2) != 0)
        {
            boss_sound_play(who, M2C_FIELD(state, s32 *, 0x2F8));
        }
        if ((boss_motion_passed(who, 1) != 0) || (boss_motion_passed(who, 0x3C) != 0))
        {
            func_001490C0(state, 0xA);
            sound_play(M2C_FIELD(state, s32 *, 0x374));
        }
        if ((--M2C_FIELD(state, s32 *, 0xC)) <= 0)
        {
            func_0013B4C0(who, 4);
            func_0013B5E8(who, M2C_FIELD(state, f32 *, 0x3C));
            func_0013B5F0(who, M2C_FIELD(state, f32 *, 0x40));
            func_0013B4F0(who, 0);
            M2C_FIELD(state, s32 *, 0xC) = M2C_FIELD(state, s32 *, 0x98);
            player_freeze(0);
            M2C_FIELD(state, s32 *, 8)++;
            break;
        }
        break;

    case 6:
        if (boss_motion_passed(who, 2) != 0)
        {
            boss_sound_play(who, M2C_FIELD(state, s32 *, 0x2F8));
        }
        if ((boss_motion_passed(who, 1) != 0) || (0 != boss_motion_passed(who, 0x3C)))
        {
            func_001490C0(state, 0xA);
            sound_play(M2C_FIELD(state, s32 *, 0x374));
        }
        if ((M2C_FIELD(state, s32 *, 0x3E0)--) <= 0)
        {
            f32 x;
            f32 z;
            kind = func_0013DB00(who, state + 0x564);
            usePlayer = func_0017F560(player_place());
            if (usePlayer != 0)
            {
                to = vec_with_y(player_place(), 100.0f);
            }
            else
            {
                x = (random_unit() * M2C_FIELD(state, f32 *, 0xB0)) - (M2C_FIELD(state, f32 *, 0xB0) * 0.5f);
                z = (random_unit() * M2C_FIELD(state, f32 *, 0xB0)) - (M2C_FIELD(state, f32 *, 0xB0) * 0.5f);
                to = vec_set(x, 100.0f, z, 0.0f);
            }
            for (i = 0; (0 == func_00148A60(state, to, kind)) && (i < 0x64); i++)
            {
                x = (random_unit() * M2C_FIELD(state, f32 *, 0xB0)) - (M2C_FIELD(state, f32 *, 0xB0) * 0.5f);
                z = (random_unit() * M2C_FIELD(state, f32 *, 0xB0)) - (M2C_FIELD(state, f32 *, 0xB0) * 0.5f);
                to = vec_set(x, 100.0f, z, 0.0f);
            }

            upper = M2C_FIELD(state, s32 *, 0xA0);
            M2C_FIELD(state, s32 *, 0x3E0) = M2C_FIELD(state, s32 *, 0x9C) + random_below(upper - M2C_FIELD(state, s32 *, 0x9C));
        }
        if ((--M2C_FIELD(state, s32 *, 0xC)) <= 0)
        {
            M2C_FIELD(state, s32 *, 8)++;
            break;
        }
        break;

    case 7:
        func_0013B5E8(who, M2C_FIELD(state, f32 *, 0x2C));
        func_0013B5F0(who, M2C_FIELD(state, f32 *, 0x30));
        func_0017CA68(state + 4, 1);
        break;

    }

}
