#include "common.h"
#include "m2c_macros.h"

void func_002234E0(s32);
extern M2C_UNK D_00556100[];
extern M2C_UNK D_00556300[];

void func_002235E8(void) {
    func_002234E0((s32) (void *)D_00556100);
    func_002234E0((s32) ((void *)D_00556100 + 0x100));
    func_002234E0((s32) (void *)D_00556300);
    func_002234E0((s32) ((void *)D_00556300 + 0x100));
}
