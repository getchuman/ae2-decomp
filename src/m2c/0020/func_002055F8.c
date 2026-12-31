#include "common.h"
#include "m2c_macros.h"

s32 file_load(s32);
void func_00203EA8(void);
void texture_add_all(s32, s32);
extern M2C_UNK D_00512920[];

void func_002055F8(void) {
    texture_add_all(file_load((s32) (void *)D_00512920), 0x80000000);
    func_00203EA8();
}
