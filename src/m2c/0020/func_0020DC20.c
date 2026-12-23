#include "common.h"
#include "m2c_macros.h"

void func_0020D6F0(void);
void func_0020DBB0(void);
void func_00229620(void);
extern M2C_UNK D_003EE4F0[];

void func_0020DC20(void) {
    void *base_D_003EE4F0;
    base_D_003EE4F0 = D_003EE4F0;
    M2C_FIELD(base_D_003EE4F0, u32 *, 0) = (s32) (M2C_FIELD(base_D_003EE4F0, s32 *, 0) + 1);
    M2C_FIELD(base_D_003EE4F0, s32 *, 0x110) = (s32) (M2C_FIELD(base_D_003EE4F0, s32 *, 0x110) + 1);
    M2C_FIELD(base_D_003EE4F0, f32 *, 4) = (f32) (M2C_FIELD(base_D_003EE4F0, f32 *, 4) + 1.0f);
    func_00229620();
    func_0020DBB0();
    func_0020D6F0();
    return;
}
