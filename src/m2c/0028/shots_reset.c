#include "common.h"
#include "m2c_macros.h"

void homing_sight_init(void);
s128 shot_end(u32);
void shot_smoke_init(void);
void shot_rccar_init_model(s32);
extern s32 D_003E08FC[];
extern s32 D_00536650;
extern s32 D_00536654;
extern M2C_UNK D_005D9F90[];
extern s128 D_005DBF90[];

void shots_reset(void) {
    s8 *var_a0;
    s32 var_s1;
    s8 *var_s0;

    var_s0 = (void *)D_005D9F90;
    var_a0 = (void *)D_005D9F90;
    var_s1 = 7;
loop_1:
    var_s1 -= 1;
    shot_end(var_a0);
    var_s0 += 0x400;
    var_a0 = var_s0;
    if (var_s1 >= 0) {
        goto loop_1;
    }
    shot_smoke_init();
    homing_sight_init();
    shot_rccar_init_model(D_003E08FC[0]);
    (*(s128 *)D_005DBF90) = 0;
    D_00536650 = 0;
    D_00536654 = 0;
    return;
}
