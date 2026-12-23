#include "common.h"
#include "m2c_macros.h"

void func_0029BDD8(s32, u32, s32, s32, f32);
void func_002C3F00(s32);
extern M2C_UNK D_004D583C[];

s32 func_002AE6E8(u32 arg0) {
    void *base_D_004D583C;
    if (M2C_FIELD(arg0, s32 *, 0x510) == 7) {
        goto block_2;
    }
    func_0029BDD8(arg0, 7, 1, 0, 1.0f);
    base_D_004D583C = D_004D583C;
    M2C_FIELD(arg0, f32 *, 0x524) = (f32) *(f32 *)(base_D_004D583C + (4 * M2C_FIELD(arg0, s8 *, 0x56B)));
block_2:
    func_002C3F00(0);
    M2C_FIELD(arg0, s32 *, 0x364) = 3;
    return 0;
}
