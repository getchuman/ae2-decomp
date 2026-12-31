#include "common.h"
#include "game.h"

void saru_settings_drop(void);
s32 func_0018C860(s32, s32, s128);
void effect_conts_free(void);
void sound_sources_free(void);
void messages_free(s32);
void func_001985B8(void);
s32 mode_current(void);
s32 mode_next(void);
void stage_sounds_free(void);
void func_0019E2F8(void);
void func_0019EA20(s32, s32);
void gmf_free(void);
void map_memory_free(void);
void popups_free(void);
void scene_stop(s32);
void values_close(s32);
void sounds_stop(void);
void background_movie_stop(void);
void transmitters_free(void);
s32 vibration_stop(s128, s32);
void fade_stop(void);
void func_001D3BF0(void);
void func_001D8230(void);
void func_001DA120(void);
void func_001DAA38(void);
void objects_delete_all(void);
void func_001DB7F0(void);
void monkey_profiles_free(void);
void minion_settings_drop(void);
void weapon_settings_drop(void);
void monkeys_free(void);
void func_00200048(void);
void path_points_free(void);
void func_00202C00(void);
void func_00202C18(s32);
void func_00209B58(void);
void saru_radar_send_close(void);
void func_00238510(void);
void mecha_info_send_close(s32);
void func_0026EEF0(void);
void effects_unload(void);
void effects_kill(void);
void player_restore_stage_gadgets(void);
void covers_free(void);

void mode_playmain_stop(void) {
    s32 temp_s2;
    s32 temp_s4;
    s32 var_a0;
    s32 var_s0;
    void *var_s1;
    temp_s4 = D_003B20A0.retry == 0;
    vibration_stop(0, 0);
    background_movie_stop();
    objects_delete_all();
    if (mode_next() == 5 || mode_next() == 4) {
        return;
    }
    {
        temp_s2 = mode_current() == 5;
        if (temp_s2 == 0) {
            values_close(D_003B20A0.stage_values);
            D_003B20A0.stage_values = 0;
            map_memory_free();
            fade_stop();
        }
        func_0018C860(0x19, 0, 0);
        mecha_info_send_close(1);
        func_001985B8();
        sounds_stop();
        if (temp_s2 == 0) {
            func_0019E2F8();
            stage_sounds_free();
        }
        func_0026EEF0();
        D_003B20A0.unk60 = 0;
        for (var_s0 = 0; var_s0 < 4; var_s0++) {
            var_a0 = ((struct { u8 h[0xa8]; struct { s32 b; } e[1]; } *) (&D_003B20A0))->e[var_s0].b;
            func_00202C18(var_a0);
        }
        path_points_free();
        transmitters_free();
        func_001D8230();
        popups_free();
        effect_conts_free();
        sound_sources_free();
        minion_settings_drop();
        weapon_settings_drop();
        saru_settings_drop();
        monkey_profiles_free();
        monkeys_free();
        func_001DA120();
        func_001DAA38();
        func_00209B58();
        func_00200048();
        func_00202C00();
        func_001DB7F0();
        func_001D3BF0();
        gmf_free();
        effects_kill();
        if (temp_s4 != 0) {
            effects_unload();
        }
        player_restore_stage_gadgets();
        func_00238510();
        saru_radar_send_close();
        messages_free(1);
        covers_free();
if (temp_s4 != 0 && temp_s2 != 0) {
func_0019EA20(D_003B20A0.map, 1);
 scene_stop(0x80000);
} else if (temp_s4 != 0) {
func_0019EA20(D_003B20A0.map, 3);
 scene_stop(0xC0000);
}
}
}
