#include "common.h"
#include "m2c_macros.h"

void func_001C3410(s32);
void player_title_draw(void);
extern void *D_005364B8;

void func_001C49A0(void) {
    s32 var_s1;
    void *temp_a0_2;
    for (var_s1 = 0; var_s1 < M2C_FIELD(D_005364B8, s32 *, 0x3C0); var_s1++) {
        temp_a0_2 = D_005364B8 + (var_s1 * 0xc0);
        func_001C3410((s32) temp_a0_2);
    }
block_3:
    player_title_draw();
    return;
}
