#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_goriack.h"

void func_00173E00(s32);

f32 boss_goriack_pieces_draw(BossGoriack *self) {
    s32 value1;
    s32 temp_a0;
    s32 var_s0;
    s32 var_s1;

    var_s1 = 0;
    var_s0 = 0xF;
    while (1) {
        value1 = self->unk16D0;
        temp_a0 = value1;
        temp_a0 += var_s1;
        var_s1 += 0x740;
        var_s0 -= 1;
        func_00173E00(temp_a0);
        if (!(var_s0 >= 0)) {
            return;
        }
        continue;
        break;
    }
}
