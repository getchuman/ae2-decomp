#include "common.h"
#include "m2c_macros.h"

void func_0021D830(void);
s32 func_00249F10(s32);
s32 func_0024B240(s32, s128, s32, s128);
extern s128 D_00515810[];
extern s128 D_00515820[];
extern M2C_UNK D_00555710[];

void func_0021D8D0(void) {
    func_0021D830();
    func_00249F10((s32) (void *)D_00555710);
    func_0024B240((s32) (void *)D_00555710, D_00515810[0], 6, 0);
    func_0024B240((s32) (void *)D_00555710, D_00515820[0], 6, 0);
}
