#include "common.h"
#include "pair64.h"
#include "game.h"

extern s128 D_004F7C10[];
extern s128 D_004F7C20[];
extern s8 D_00534448;
extern s32 D_00536308;
extern s32 D_00536314;
extern Pair64 D_00536990;

void func_001B5228(void);
void func_001B5270(void);
void func_001B50B8(void);
void common_pack_load(void);
void func_0019E018(void);
void sound_bank_set_name(s32, s128);
s32 sound_bank_open(s32, s32);
void sound_set_master_volume(s32, s32);
void func_001BE118(void);
void scene_start(s32);
void pack_load_2(s128);
Pair64 func_00221158(s32);
void boot_to_movie(void);

void mode_boot_start(void) {
    func_001B5228();
    func_001B5270();
    func_001B50B8();
    common_pack_load();
    if (D_003B20A0.sound_on) {
        func_0019E018();
    }
    sound_bank_set_name(4, D_004F7C10[0]);
    sound_bank_open(4, 0);
    sound_set_master_volume(0x7F, 0x7F);
    if (D_00534448 == 0) {
        func_001BE118();
        scene_start(0x8006E);
        pack_load_2(D_004F7C20[0]);
        D_00534448 = 1;
        D_00536314 = 2;
        D_00536308 = 0x20B4;
        D_00536990 = func_00221158(0x1112);
    } else {
        boot_to_movie();
    }
}
