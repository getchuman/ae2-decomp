#include "common.h"
#include "m2c_macros.h"
#include "game.h"

void pack_free(s128);
void messages_free(s32);
void player_pack_load(s128);
s128 map_pack_name(s32);
void heap_free(s32, s32);
void scene_stop(s32);
void sounds_stop(void);
s32 sound_bank_is_open(s32);
s32 sound_bank_close(s32);
void channel_close(s32);
void channel_stop(s32);
void func_001D3BF0(void);
#ifdef VERSION_SCPS_15025
void func_001DB7F0(void);
void gmf_free(void);
void path_points_free(void);
#endif
void func_001DA120(void);
void func_001DAA38(void);
void func_00200048(void);
void saru_radar_send_close(void);
void func_00238510(void);
void func_0027A068(s32);
void func_002EEE40(void);
void func_002F0618(void);
void func_002F7E30(void);
void mode_futsaru_leave(void);
void func_002F9018(void);
void covers_free(void);
extern s128 D_00522170;
extern s128 D_00522180;
extern s128 D_00522190;
extern s128 D_005221A0;
extern s128 D_005221B0;
extern s128 D_005221C0;
extern s32 D_0053479C;
extern void *D_00535A80;

void mode_futsaru_stop(void) {
    s32 temp_v0;

    D_003B20A0.unkD4 = 0;
    if (M2C_FIELD(D_00535A80, s32 *, 0x78) != 0) {
        temp_v0 = M2C_FIELD(D_00535A80, s32 *, 0x68);
        M2C_FIELD(D_00535A80, s32 *, 0x78) = 2;
        switch (temp_v0) {
        case 1:
        case 2:
        case 3:
            func_002F7E30();
            break;
        case 4:
        case 5:
        case 6:
            func_002F0618();
            break;
        case 7:
        case 8:
        case 9:
        case 10:
            func_002F9018();
            break;
        case 11:
        case 12:
        case 13:
            func_002EEE40();
            break;
        }
        mode_futsaru_leave();
    }
    sounds_stop();
    channel_stop(1);
    channel_close(1);
    if (sound_bank_is_open(5) != 0) {
        sound_bank_close(5);
    }
    if (D_00535A80 != NULL) {
        heap_free((s32) D_00535A80, D_0053479C);
    }
    func_001DA120();
    func_001DAA38();
    func_00200048();
#ifdef VERSION_SCPS_15025
    func_001DB7F0();
#endif
    func_001D3BF0();
#ifdef VERSION_SCPS_15025
    gmf_free();
    path_points_free();
#endif
    func_0027A068(0x100000);
    func_00238510();
    saru_radar_send_close();
    messages_free(1);
    covers_free();
    pack_free(map_pack_name(D_003B20A0.map));
    pack_free(D_00522170);
    pack_free(D_00522180);
    scene_stop(0x1C0000);
    player_pack_load(D_00522190);
    player_pack_load(D_005221A0);
    player_pack_load(D_005221B0);
    player_pack_load(D_005221C0);
}
