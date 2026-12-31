#include "common.h"
#include "m2c_macros.h"
#include "game.h"
#include "version.h"

void pack_load_2(s128);
void pack_load_end(s128, s32);
s32 pack_file_data(s128, s128);
void map_request(s32);
void background_color_set(s32, s32, s32, s32);
void save_progress_reset(void);
void scene_start(s32);
void func_001B95D8(void);
void func_001BE118(void);
void title_change_state(s32);
void mode_title_env_init(s32);
void func_001D29B8(s32);
void func_001D3BC0(void);
void func_001DB7B8(void);
void func_00209B30(s32);
void options_apply(void);
void func_00279DF0(void);
void func_00281C30(void);
void player_set_water_net(s32);
void load_group_push(void);
void load_group_pop(void);
void load_group_set(s32);
void covers_init(void);
s32 memset(s32, s32, s32);
extern M2C_UNK D_003B02A0[];
typedef struct { u8 p0[0x4]; s32 f4; u8 p1[0x8]; } T003E0660;
extern T003E0660 D_003E0660;
extern s8 D_003E1830[];
extern M2C_UNK D_003E2030[];
extern s128 D_00500F40;
extern s128 D_00500F50;
extern s128 D_00500F60;
extern s32 D_0053479C;
extern s8 D_00534F01;
extern M2C_UNK D_00534F08;
extern s32 D_005364B0;
typedef struct { s32 f0; s32 f4; u8 p0[0x8]; s32 f10; u8 p1[0x10]; s32 f24; } T0054A8D0;
extern T0054A8D0 D_0054A8D0;

void mode_title_start(void) {
    s32 total = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        total += M2C_FIELD((void *) D_003E2030 + i * BY_VERSION(0x8E8, 0x8E4), s32 *, 0);
    }
    D_00534F01 = total > 0;
    D_003B20A0.stage = 0x1F;
    background_color_set(0xFF, 0xFF, 0xFF, 0x80);
    memset((s32) (void *)&D_0054A8D0, 0, 0x90);
    D_0054A8D0.f4 = -1;
    D_0054A8D0.f10 = 0;
    D_0054A8D0.f0 = D_005364B0 % 5 < 4;
    D_0054A8D0.f24 = 0;
    if (D_005364B0 == 2) {
        map_request(0x70);
        D_003B20A0.map = 0x70;
    } else if (D_005364B0 == 3 || D_005364B0 == 8) {
        map_request(0x6F);
        D_003B20A0.map = 0x6F;
    } else {
        map_request(0x6E);
        D_003B20A0.map = 0x6E;
    }
    if (D_0054A8D0.f0 == 1) {
        func_00279DF0();
    }
    scene_start(D_003B20A0.map | 0x80000);
    D_003B20A0.sound_on = 1;
    if (D_0054A8D0.f0 == 1) {
        if (D_003E1830[0] != 0 && !(M2C_FIELD(&D_00534F08, s32 *, 0)++ & 1)) {
            s32 old = D_003E0660.f4;

            D_003E0660.f4 = 3;
            func_001BE118();
            D_003E0660.f4 = old;
        } else {
            func_001BE118();
        }
        func_00281C30();
        covers_init();
    }
    pack_load_end(D_00500F40, D_0053479C);
    load_group_push();
    load_group_set(0x10000000);
    pack_load_end(D_00500F50, D_0053479C);
    load_group_pop();
    D_003B20A0.unk15 = 1;
    if (D_003B20A0.unkCD == 0) {
        save_progress_reset();
    }
    options_apply();
    if (D_0054A8D0.f0 == 1) {
        s128 name = M2C_FIELD(((void *)D_003B02A0 + (D_003B20A0.map << 6)), s128 *, 0);

        pack_load_2(name);
        func_001D3BC0();
        func_001D29B8(pack_file_data(name, D_00500F60));
        func_001DB7B8();
        func_00209B30(1);
        func_001B95D8();
        mode_title_env_init(D_005364B0);
    }
    player_set_water_net(0);
    title_change_state(0);
}
