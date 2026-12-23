#include "common.h"
#include "m2c_macros.h"

void func_00192E70(s32);
void func_00198098(s32, s32, s32);
void func_0019FAE8(s32);
extern M2C_UNK D_003DD270[];
extern M2C_UNK D_004D08F0[];

void func_0026EEF0(void) {
    void *base_D_003DD270;
    void *base_D_004D08F0 = D_004D08F0;
    if (M2C_FIELD(base_D_004D08F0, s32 *, 0xF0) == 0) {
        goto block_2;
    }
    func_00192E70(M2C_FIELD(base_D_004D08F0, s32 *, 0xF8));
    func_00198098(M2C_FIELD(base_D_004D08F0, s32 *, 0xFC), M2C_FIELD(base_D_004D08F0, s32 *, 0x100), M2C_FIELD(base_D_004D08F0, s32 *, 0x104));
    base_D_003DD270 = D_003DD270;
    M2C_FIELD(base_D_003DD270, f32 *, 0x18) = (f32) M2C_FIELD(base_D_004D08F0, f32 *, 0x108);
    M2C_FIELD(base_D_003DD270, f32 *, 0x1C) = (f32) M2C_FIELD(base_D_004D08F0, f32 *, 0x10C);
    func_0019FAE8(0);
    M2C_FIELD(base_D_004D08F0, s32 *, 0xF0) = 0;
block_2:
    return;
}
