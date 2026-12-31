#include "common.h"
#include "futsaru_records.h"
#include "m2c_macros.h"
#include "game.h"
#include "globals/D_003DD270.h"

void prefetch_clear(void);
void pack_load(s128);
s32 pack_file_data(s128, s128);
void messages_load(s32, s32);
void player_pack_free(s128);
void func_0019E018(void);
void projection_update(s32);
void background_color_set(s32, s32, s32, s32);
s32 heap_alloc(s32, s32, s32);
void scene_start(s32);
s32 sound_bank_is_open(s32);
s32 sound_bank_open(s32, s32);
void func_001B95D8(void);
void func_001C9D20(void);
void func_001D29B8(s32);
void func_001D3BC0(void);
void func_001DA080(void);
void func_001DA1B8(s32, s32);
void func_001DA580(void);
void func_001DA9A0(void);
void func_001FFFE8(void);
void func_00200128(s32, s32);
void func_00279DF0(void);
void func_00279FD8(void);
void func_00281C30(void);
void func_002F9218(s32);
void func_0032EBE0(void);
void lights_default(void);
void covers_init(void);
extern M2C_UNK D_003B02A0[];
extern s128 D_00522090;
extern s128 D_005220A0;
extern s128 D_005220B0;
extern s128 D_005220C0;
extern s128 D_005220D0;
extern s128 D_005220E0;
extern s128 D_005220F0;
extern s128 D_00522100;
extern s128 D_00522110;
extern M2C_UNK D_00522120[];
extern s32 D_0053479C;
extern s32 D_00535A80;

#ifdef VERSION_SCPS_15025
extern s128 D_JP_004FD620;
extern M2C_UNK D_JP_004FD630[];
void gmf_init(void);
void func_001DB7B8(void);
void cvars_read(void);
void map_prims_read(s32);
void path_points_make(void);
#endif

void mode_futsaru_start(void) {
    s32 temp_v0;
    void *temp_s0;

    player_pack_free(D_00522090);
    player_pack_free(D_005220A0);
    player_pack_free(D_005220B0);
    player_pack_free(D_005220C0);
    temp_s0 = (void *)D_003B02A0 + (D_003B20A0.map << 6);
    scene_start(0x100000);
    func_00279DF0();
    func_00281C30();
    D_003B20A0.pause = 0;
    background_color_set(0, 0, 0, 0);
    func_0019E018();
    if ((sound_bank_is_open(5) == 0) && (D_003B20A0.sound_on != 0)) {
        sound_bank_open(5, 0);
    }
    func_00279FD8();
    covers_init();
    lights_default();
    D_003DD270.unk8 = (f32) 0.42f;
    D_003DD270.unkC = (f32) 0.325f;
    projection_update(0);
    pack_load(D_005220D0);
    pack_load(D_005220E0);
#ifdef VERSION_SCPS_15025
    gmf_init();
#endif
    func_001D3BC0();
#ifdef VERSION_SCPS_15025
    func_001DB7B8();
#endif
    func_001FFFE8();
#ifdef VERSION_SCPS_15025
    cvars_read();
#endif
    func_001DA080();
    func_0032EBE0();
    func_001DA1B8(pack_file_data(M2C_FIELD(temp_s0, s128 *, 0), D_005220F0), 0);
    func_001D29B8(pack_file_data(M2C_FIELD(temp_s0, s128 *, 0), D_00522100));
#ifdef VERSION_SCPS_15025
    map_prims_read(pack_file_data(M2C_FIELD(temp_s0, s128 *, 0), D_00522110));
    func_00200128(pack_file_data(M2C_FIELD(temp_s0, s128 *, 0), M2C_FIELD(D_00522120, s128 *, 0)), 0);
    func_00200128(pack_file_data(M2C_FIELD(temp_s0, s128 *, 0), D_JP_004FD620), 1);
    path_points_make();
#else
    func_00200128(pack_file_data(M2C_FIELD(temp_s0, s128 *, 0), D_00522110), 1);
#endif
    func_001DA9A0();
    func_001B95D8();
    messages_load(1, D_003B20A0.map);
    func_001C9D20();
    func_001DA580();
    prefetch_clear();
    temp_v0 = heap_alloc(AFTER_RECORDS(0x2B0B0), (s32) (void *) BY_VERSION(D_00522120, D_JP_004FD630), D_0053479C);
    D_00535A80 = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 0x8C) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x7C) = M2C_FIELD(temp_v0, s32 *, AFTER_RECORDS(0x2B0A0)) = M2C_FIELD(temp_v0, s32 *, 0x94) = M2C_FIELD(temp_v0, s32 *, 0x90) = 0;
    func_002F9218(0);
}
