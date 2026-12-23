#include "common.h"
#include "m2c_macros.h"

s32 func_001A28D8(s32);
void func_00203EA8(void);
void func_0034E720(s32, s32);
extern M2C_UNK D_00512920[];

void func_002055F8(void) {
    func_0034E720(func_001A28D8((s32) (void *)D_00512920), 0x80000000);
    func_00203EA8();
}
