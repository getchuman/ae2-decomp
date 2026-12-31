#include "common.h"
#include "m2c_macros.h"

M2C_UNK vu0_programs_clear(s8);
M2C_UNK vu1_programs_clear();
M2C_UNK vu0_program_add(s32, s32);
M2C_UNK vu1_program_add();
extern M2C_UNK D_003A6E80[];
extern M2C_UNK D_003A7F60[];
extern M2C_UNK D_003A8690[];
extern M2C_UNK D_003A9700[];
extern M2C_UNK D_003AAF80[];
extern M2C_UNK D_003ABFE0[];
extern M2C_UNK D_003AC670[];
extern M2C_UNK D_003AD9A0[];
extern M2C_UNK D_003AE920[];

void vu_programs_init(void) {
    vu0_programs_clear(0);
    vu1_programs_clear(0);
    vu1_program_add(D_003A6E80, D_003A8690, 0x110001);
    vu1_program_add(D_003AD9A0, NULL, 0x110002);
    vu1_program_add(D_003A7F60, D_003A8690, 0x110004);
    vu1_program_add(D_003A9700, NULL, 0x110005);
    vu1_program_add(D_003A6E80, D_003AAF80, 0x110006);
    vu1_program_add(D_003A6E80, D_003ABFE0, 0x110007);
    vu1_program_add(D_003AC670, NULL, 0x110008);
    vu0_program_add(D_003AE920, 0x10001);
}
