#include "common.h"
#include "m2c_macros.h"

s32 vu0_program_use(s32);
void func_00366280(void);
void vu1_set_projection(s32);
void func_00366678(void);
extern M2C_UNK D_003DD2A0[];

void vu_programs_start(void) {
    vu0_program_use(0x10001);
    func_00366678();
    func_00366280();
    vu1_set_projection((s32) (void *)D_003DD2A0);
}
