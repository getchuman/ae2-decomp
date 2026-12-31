#include "common.h"
#include "m2c_macros.h"
#include "game.h"

void func_0019A748(s32);
void values_call_text(s32, s32);
void mecha_info_send_close(s32);
extern M2C_UNK D_00500E68[];
extern s32 D_00534EFC;

s32 intro_demo_begin(void) {

    if (0 == D_00534EFC) {
        goto block_2;
    }
    func_0019A748(0);
    mecha_info_send_close(1);
    values_call_text(D_003B20A0.stage_values, (void *)D_00500E68);
block_2:
    return D_00534EFC;
}
