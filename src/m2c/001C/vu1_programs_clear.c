#include "common.h"
#include "m2c_macros.h"

void vu_program_clear(s32);
extern s32 D_00534F4C;
extern s32 D_00534F50;
extern s32 D_00534F54;
extern M2C_UNK D_005528B0[];

void vu1_programs_clear(void) {
    s32 var_s1;
    s8 *var_a0;
    s8 *var_s0;
    s32 value1;

    var_s0 = (void *)D_005528B0;
    var_a0 = (void *)D_005528B0;
    for (var_s1 = 0; var_s1 < 8; var_s1++) {
        value1 = var_a0;
        vu_program_clear(value1);
        var_s0 += 0xC;
        var_a0 = var_s0;
    }
    D_00534F50 = D_00534F4C = 0;
    D_00534F54 = 0;
}
