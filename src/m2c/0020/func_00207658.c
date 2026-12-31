#include "common.h"
#include "m2c_macros.h"

s32 file_load(s32);
void stage_file_read(s32);
extern M2C_UNK D_00512C30[];
extern s32 D_0053660C;

void func_00207658(void) {
    s32 temp_v0;

    temp_v0 = file_load((s32) (void *)D_00512C30);
    D_0053660C = temp_v0;
    stage_file_read(temp_v0);
}
