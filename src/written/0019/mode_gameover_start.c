#include "common.h"
#include "globals/D_003E0660.h"

void game_over_make(void);
#ifdef VERSION_SCPS_15025
extern T003E0660 D_JP_003D93D8;
extern s32 D_JP_00511410;
#else
extern T003E0660 D_003E0F48;
extern s32 D_00536390;
#endif

void mode_gameover_start(void) {
#ifdef VERSION_SCPS_15025
    D_003E0660 = D_JP_003D93D8;
    D_JP_00511410 = 0;
#else
    D_003E0660 = D_003E0F48;
    D_00536390 = 0;
#endif
    game_over_make();
}
