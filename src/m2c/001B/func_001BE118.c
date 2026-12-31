#include "common.h"

void common_pack_load(void);
void player_pack_load(s128);
extern s128 D_00500F70[];
extern s128 D_00500F80[];
extern s128 D_00500F90[];
extern s128 D_00500FA0[];

void func_001BE118(void) {
    common_pack_load();
    player_pack_load(D_00500F70[0]);
    player_pack_load(D_00500F80[0]);
    player_pack_load(D_00500F90[0]);
    player_pack_load(D_00500FA0[0]);
}
