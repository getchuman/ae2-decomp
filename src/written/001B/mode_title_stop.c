#include "common.h"
#include "game.h"

void sprite_delete(s32);
void pack_free(s128);
void func_00192E70(s32);
void func_0019F960(void);
void scene_stop(s32);
void mode_title_env_free(void);
void pcm_stop(void);
void fade_stop(void);
void func_001D3BF0(void);
void func_001DB7F0(void);
void func_00209B58(void);
void effects_unload(void);
void file_group_free(s32);
void covers_free(void);

extern s128 D_003B02A0[][4];
extern struct { void (*stop)(void); u8 pad[12]; } D_003EC344[];
extern s128 D_00500FB0[];
extern s128 D_00500FC0[];
extern s32 D_005364B0;
extern s32 D_0054A8D0[];
extern s32 D_0054A960[];

void mode_title_stop(void) {
    s32 i;

    D_003EC344[D_0054A8D0[1]].stop();
    for (i = 0; i < 5; i++) {
        if (D_0054A960[i]) {
            sprite_delete(D_0054A960[i]);
            D_0054A960[i] = 0;
        }
    }
    fade_stop();
    pack_free(D_00500FB0[0]);
    file_group_free(0x10000000);
    pack_free(D_00500FC0[0]);
    if (D_0054A8D0[0] == 1) {
        mode_title_env_free();
        func_00209B58();
        func_001DB7F0();
        func_001D3BF0();
        effects_unload();
        covers_free();
        pack_free(D_003B02A0[D_003B20A0.map][0]);
    }
    scene_stop(0x80000);
    pcm_stop();
    func_00192E70(0);
    func_0019F960();
    D_005364B0 = (s32) (D_005364B0 + 1) % 10;
}
