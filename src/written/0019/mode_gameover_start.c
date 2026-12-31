#include "common.h"
#include "globals/D_003E0660.h"

void game_over_make(void);
extern T003E0660 D_003E0F48;
extern s32 D_00536390;

void mode_gameover_start(void) {
    D_003E0660 = D_003E0F48;
    D_00536390 = 0;
    game_over_make();
}
