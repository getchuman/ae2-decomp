#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "game.h"
void saru_settings_defaults(void);
void saru_settings_for_map(s32);
void prefetch_clear(void);
s32 func_0018C860(s32, s32, s128);
void cvars_read(void);
void effect_conts_init(void);
void sound_sources_init(void);
s32 pack_file_data(s128, s128);
s32 pack_file_size(s128, s128);
void func_00192E70(s32);
void messages_load(s32, s32);
void func_00198568(void);
void func_00198768(void);
void common_pack_load(void);
void player_pack_load(s128);
void player_pack_free(s128);
void func_0019E018(void);
void func_0019E0A0(void);
void stage_sounds_load(void);
void stage_tune_play(void);
void stage_tune_pause(void);
s128 map_pack_name(s32);
void func_0019EA20(s32, s32);
void gmf_init(void);
void background_color_set(s32, s32, s32, s32);
void map_memory_select(s32);
void map_memory_apply(void);
void pad_turn_clear(s32, s32);
void pad_stop_vibration(s32);
void popups_init(void);
void scene_start(s32);
s32 values_open(s32);
s32 values_read_text(s32, s32, s32);
s32 values_lua(s32);
void func_001B95D8(void);
void func_001BB020(void);
s32 intro_demo_check(s32);
s32 intro_demo_begin(void);
void func_001BCE98(void);
void time_attack_start(void);
void func_001BE118(void);
void transmitters_init(void);
void map_attr_default_read(void);
s32 vibration_stop(s128, s32);
void func_001C9D20(void);
void fade_start(s32, s32, s128);
void func_001D29B8(s32);
void func_001D3BC0(void);
void func_001D81F8(void);
void func_001DA080(void);
void func_001DA580(void);
void func_001DA9A0(void);
void objects_update(void);
void func_001DB7B8(void);
void map_prims_read(s32);
void monkey_profiles_init(void);
void mech_den_settings_for_map(s32);
void minion_settings_defaults(void);
void minion_settings_for_map(s32);
void weapon_settings_defaults(void);
void weapon_settings_for_map(s32);
void monkeys_init(void);
void monkey_load_settings(s32, s32);
void func_001FFFE8(void);
void func_00200128(s32, s32);
void path_points_make(void);
void func_00202BE8(void);
s32 region_load(s32);
void region_connect(s32);
void func_00203580(s32);
void region_lines_make(s32);
s128 region_file_name(s32);
void nusumi_settings_for_map(s32);
void func_00209B30(s32);
void options_apply(void);
void func_00243368(s32);
void mecha_info_make(void);
void cameras_start(void);
void effect_files_load_stage(s32);
void func_00279DF0(void);
void func_00279FD8(void);
void func_00281C30(void);
void items_reset(void);
void items_make_from_map(void);
void pipocchi_make(void);
void player_make(void);
void player_warp_in_start(s32);
void vehicles_reset(void);
void func_0032EBE0(void);
void func_0032EC20(void);
void covers_init(void);
void lua_pushstring(s32, s32);
void lua_getglobal(s32, s32);
void lua_call(s32, s32, s32);
extern s32 D_005346F0;
void func_001DA1B8(s32, s32);
extern s128 D_003B02A0[][4];
extern s128 D_003AF9E0[][3];
extern s32 D_005346F4;
typedef struct { u8 p0[0x4]; s32 f4; u8 p1[0x14]; s32 f1C; u8 p2[0x4]; s32 f24; u8 p3[BY_VERSION(0x8C0, 0x8BC)]; } T003E0660; extern T003E0660 D_003E0660;
extern T003E0660 D_003E0F48;
extern s8 D_004FA050[];
extern s8 D_004FA180[];
extern s8 D_004FA190[];
extern s128 D_004F9FA0[];
extern s128 D_004F9FB0[];
extern s128 D_004F9FC0[];
extern s128 D_004F9FD0[];
extern s128 D_004F9FE0[];
extern s128 D_004F9FF0[];
extern s128 D_004FA000[];
extern s128 D_004FA010[];
extern s128 D_004FA020[];
extern s128 D_004FA030[];
extern s128 D_004FA040[];
extern s128 D_004FA060[];
extern s128 D_004FA070[];
extern s128 D_004FA080[];
extern s128 D_004FA090[];
extern s128 D_004FA0A0[];
extern s128 D_004FA0B0[];
extern s128 D_004FA0C0[];
extern s128 D_004FA0D0[];
extern s128 D_004FA0E0[];
extern s128 D_004FA0F0[];
extern s128 D_004FA100[];
extern s128 D_004FA110[];
extern s128 D_004FA120[];
extern s128 D_004FA130[];
extern s128 D_004FA140[];
extern s128 D_004FA150[];
extern s128 D_004FA160[];
extern s128 D_004FA170[];

void mode_playmain_start(void) {
    s32 fresh = D_003B20A0.retry == 0;
    s32 normal = D_003B20A0.last_mode != 5;
    s32 first, kind, time, i, file, id;
    s128 *names;
    s128 stage;

    func_001BE118();
    names = D_003B02A0[D_003B20A0.map];
    stage = map_pack_name(D_003B20A0.map);
    D_003B20A0.pause = 0;
    background_color_set(0, 0, 0, 0);
    options_apply();
#ifndef VERSION_SCPS_15025
    if (D_003E0660.f4 != D_005346F4) {
        func_001BB020();
        D_005346F4 = D_003E0660.f4;
    }
#endif
    if (D_003B20A0.stage >= 2 && D_003B20A0.stage < 0x1E) {
        D_003E0660.f24 = D_003B20A0.stage;
        if (D_003E0660.f1C < D_003B20A0.stage) {
            D_003E0660.f1C = D_003B20A0.stage;
        }
    }
    if (D_003B20A0.unkCC != 0 && D_003B20A0.last_mode != 5 && fresh != 0) {
        func_001BCE98();
    }
    pad_turn_clear(0, 0);
    pad_turn_clear(0, 1);
    vibration_stop((s128) 0, 0);
    pad_stop_vibration(0);
    pad_stop_vibration(1);
    if (fresh != 0) {
        if (D_003B20A0.last_mode != 5) {
            prefetch_clear();
        }
        func_0019E018();
        common_pack_load();
        player_pack_load(D_004F9FA0[0]);
        player_pack_load(D_004F9FB0[0]);
        player_pack_load(D_004F9FC0[0]);
        if (D_003B20A0.stage != 1) {
            player_pack_load(D_004F9FD0[0]);
        } else {
            player_pack_free(D_004F9FE0[0]);
        }
        func_00279DF0();
        func_00281C30();
        func_0019E0A0();
    }
    func_00198568();
    func_00279FD8();
    covers_init();
    if (fresh != 0) {
        stage_tune_play();
        stage_sounds_load();
        scene_start(D_003B20A0.map | 0x80000);
        func_0019EA20(D_003B20A0.map, 0);
    }
    if (D_003B20A0.stage_values == 0) {
        D_003B20A0.stage_values = values_open(0x1EBB);
        id = pack_file_data(D_004F9FF0[0], D_004FA000[0]);
        values_read_text(D_003B20A0.stage_values, id, pack_file_size(D_004FA010[0], D_004FA020[0]));
        id = pack_file_data(stage, D_004FA030[0]);
        values_read_text(D_003B20A0.stage_values, id, pack_file_size(stage, D_004FA040[0]));
        file = values_lua(D_003B20A0.stage_values);
        lua_getglobal(file, (s32) D_004FA050);
        lua_pushstring(file, (s32) D_003AF9E0[D_003B20A0.stage]);
        lua_call(file, 1, 0);
    }
    gmf_init();
    func_001D3BC0();
    func_001DB7B8();
    func_00202BE8();
    func_001FFFE8();
    cvars_read();
    func_001DA080();
    func_0032EBE0();
    map_memory_select(D_003B20A0.map);
    func_001DA1B8(pack_file_data(names[0], D_004FA060[0]), 0);
    func_001D29B8(pack_file_data(names[0], D_004FA070[0]));
    map_prims_read(pack_file_data(names[0], D_004FA080[0]));
    for (i = 0; i < 4; i++) {
        s32 item = region_load(pack_file_data(names[0], region_file_name(i)));

        D_003B20A0.regions[i] = (void *) item;
        func_00203580(item);
        region_connect((s32) D_003B20A0.regions[i]);
        region_lines_make((s32) D_003B20A0.regions[i]);
    }
    func_00200128(pack_file_data(names[0], D_004FA090[0]), 0);
    func_00200128(pack_file_data(names[0], D_004FA0A0[0]), 1);
    path_points_make();
    func_00209B30(0);
    monkeys_init();
    id = pack_file_data(D_004FA0B0[0], D_004FA0C0[0]);
    monkey_load_settings(id, pack_file_data(map_pack_name(D_003B20A0.map), D_004FA0D0[0]));
    monkey_profiles_init();
    minion_settings_defaults();
    saru_settings_defaults();
    weapon_settings_defaults();
    minion_settings_for_map(pack_file_data(D_004FA0E0[0], D_004FA0F0[0]));
    mech_den_settings_for_map(pack_file_data(D_004FA100[0], D_004FA110[0]));
    nusumi_settings_for_map(pack_file_data(D_004FA120[0], D_004FA130[0]));
    saru_settings_for_map(pack_file_data(D_004FA140[0], D_004FA150[0]));
    weapon_settings_for_map(pack_file_data(D_004FA160[0], D_004FA170[0]));
    effect_conts_init();
    sound_sources_init();
    func_001D81F8();
    popups_init();
    if (fresh != 0) {
        effect_files_load_stage(D_003B20A0.map);
    }
    func_001DA9A0();
    transmitters_init();
    map_memory_apply();
    file = values_lua(D_003B20A0.stage_values);
    lua_getglobal(file, (s32) D_004FA180);
    lua_pushstring(file, (s32) &D_003B02A0[D_003B20A0.map][0]);
    lua_pushstring(file, (s32) &D_003B02A0[D_003B20A0.map][1]);
    lua_call(file, 2, 0);
    map_attr_default_read();
    player_make();
    cameras_start();
    pipocchi_make();
    items_reset();
    vehicles_reset();
    func_001B95D8();
    messages_load(1, D_003B20A0.map);
    func_001C9D20();
    mecha_info_make();
    func_001DA580();
    objects_update();
    if (D_003B20A0.unkCC == 0) {
        items_make_from_map();
    }
    kind = 6;
    time = FRAMES(0x30);
    file = values_lua(D_003B20A0.stage_values);
    lua_getglobal(file, (s32) D_004FA190);
    lua_pushstring(file, (s32) &D_003B02A0[D_003B20A0.map][0]);
    lua_pushstring(file, (s32) &D_003B02A0[D_003B20A0.map][1]);
    lua_call(file, 2, 0);
    func_00192E70(0);
    first = D_003B20A0.last_mode2 == 4;
    if (D_003B20A0.unkCC != 0) {
        if (first == 0 && normal != 0) {
            kind = 1;
            time_attack_start();
            time = US_ONLY(0x3C, 0x32);
        }
    } else if (normal != 0) {
        if (first == 0) {
            kind = -1;
            player_warp_in_start(1);
            intro_demo_check(D_003B20A0.map);
            intro_demo_begin();
            D_003E0F48 = D_003E0660;
        }
    } else if (D_003B20A0.map == 0x5C) {
        kind = 3;
        time = FRAMES(0x1E);
    }
    if (normal != 0 || first != 0) {
        func_00198768();
        if (kind >= 0) {
            time = first != 0 ? FRAMES(0x1E) : FRAMES(0x30);
            kind = 1;
        }
    }
    if (kind >= 0) {
        fade_start(kind, time, vec_words(0, 0, 0, 0));
    }
    func_00243368(0);
    D_003B20A0.retry = 0;
    D_005346F0 = 1;
    func_0032EC20();
    D_003B20A0.unkCD = 1;
    if (!((u32) (D_003B20A0.map - 0x59) < 3 || D_003B20A0.map == 0x5D || D_003B20A0.map == 0x5E || D_003B20A0.map == 0x61)) {
        stage_tune_pause();
    }
    func_0018C860(0x16, 0, (s128) 0);
}
