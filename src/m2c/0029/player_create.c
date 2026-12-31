#include "common.h"
#include "m2c_macros.h"
#include "game.h"
#include "version.h"
#ifdef VERSION_SCPS_15025
#include "player_values.h"
#define player_init_values player_values_set
#endif

void func_0019A6E0(s32, f32);
void func_001AD330(s32, s128, s32, s32);
void gadgets_reset(void);
void water_net_set_texture(void);
#ifndef VERSION_SCPS_15025
void player_init_values(s32);
#endif
s128 player_message(s32, s32, s128);
void player_update(s32);
void player_init_model(s32);
s32 player_set_state(s32, s32);
void player_set_water_net(s32);
void player_show_gadget(s32);
void player_stop_sounds(void);
void player_set_face(s32);
s32 memset(s32, s32, s32);
extern M2C_UNK D_004D4220[];
#ifdef VERSION_SCPS_15025
extern u8 D_JP_005109A7;
#define D_0053592F D_JP_005109A7
#else
extern u8 D_0053592F;
#endif
extern s32 D_0053595C;

s128 player_create(s128 arg0, s128 arg1, s128 arg2, s32 arg3) {
    void *temp_s5;

    temp_s5 = (void *)D_004D4220 + (arg3 * 0x10E0);
    memset((s32) temp_s5, 0, 0x10E0);
    M2C_MEMBER(temp_s5, s32 *, 0x360) = arg3;
    M2C_MEMBER(temp_s5, s32 *, 0x36C) = arg3;
    M2C_MEMBER(temp_s5, s32 *, 0x364) = -1;
    func_001AD330((s32) temp_s5, arg0, (s32) temp_s5, (s32) player_message);
    M2C_MEMBER(temp_s5, f32 *, 0x48) = (f32) 4.4999996f;
    M2C_MEMBER(temp_s5, f32 *, 0x4C) = (f32) 16.249999f;
    M2C_MEMBER(temp_s5, s32 *, 0x3C) = 1;
    M2C_MEMBER(temp_s5, s128 *, 0x8D0) = arg2;
    M2C_MEMBER(temp_s5, s128 *, 0x8E0) = arg2;
    M2C_MEMBER(temp_s5, s128 *, 0x20) = arg2;
    M2C_MEMBER(temp_s5, s128 *, 0x8C0) = arg1;
    M2C_MEMBER(temp_s5, s128 *, 0x8B0) = arg1;
    M2C_MEMBER(temp_s5, s128 *, 0x8A0) = arg1;
    M2C_MEMBER(temp_s5, s128 *, 0x10) = arg1;
    M2C_MEMBER(temp_s5, s128 *, 0x850) = arg1;
    M2C_MEMBER(temp_s5, s128 *, 0x550) = arg2;
    M2C_MEMBER(temp_s5, s32 *, 0x97C) = 0;
    M2C_MEMBER(temp_s5, s32 *, 0xC0C) = -1;
    player_init_values((s32) temp_s5);
    M2C_MEMBER(temp_s5, s32 *, 0xFE4) = 0;
    M2C_MEMBER(temp_s5, u8 *, 0x37A) = (u8) D_0053592F;
    M2C_MEMBER(temp_s5, s32 *, 0xFE8) = 0;
    M2C_MEMBER(temp_s5, s8 *, 0x702) = 0;
    M2C_MEMBER(temp_s5, s8 *, 0x370) = 1;
    M2C_MEMBER(temp_s5, s8 *, 0x376) = 1;
    player_init_model((s32) temp_s5);
    M2C_MEMBER(temp_s5, s32 *, 0x510) = -1;
    M2C_MEMBER(temp_s5, s32 *, 0x364) = -1;
    player_set_state((s32) temp_s5, 0);
    gadgets_reset();
    player_show_gadget(1);
    if (D_003B20A0.map == 0x68) {
        M2C_MEMBER(temp_s5, s8 *, 0xEC4) = 1;
    }
    if ((D_003B20A0.map == 0x63) && ((s8) M2C_MEMBER(temp_s5, u8 *, 0x37A) != 0)) {
        player_set_water_net(0);
    }
    water_net_set_texture();
    func_0019A6E0(0, 0.0f);
    M2C_MEMBER(temp_s5, s8 *, 0x50C) = 3;
    player_set_face(0);
    M2C_MEMBER(temp_s5, s32 *, 0x588) = FRAMES(300);
    M2C_MEMBER(temp_s5, s8 *, 0x58D) = 3;
    M2C_MEMBER(temp_s5, s8 *, 0x58C) = 0;
    player_stop_sounds();
    M2C_MEMBER(temp_s5, s8 *, 0x491) = 1;
    M2C_MEMBER(temp_s5, s8 *, 0x378) = 1;
    D_0053595C = 0;
    player_update((s32) temp_s5);
    return 0;
}
