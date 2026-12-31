#include "common.h"
#include "game.h"

void effect_files_free(s32);
void func_002788E0(void);
void effects_kill(void);
void textures_free_group(s32);
extern s32 D_00535860;

void func_00279FF8(s32 arg0) {
    effects_kill();
    if (D_003B20A0.unk12 != 0) {
        effect_files_free(0);
        func_002788E0();
        textures_free_group(0x20000000);
        D_00535860 = 0;
    }
    effect_files_free(arg0);
    func_002788E0();
}
