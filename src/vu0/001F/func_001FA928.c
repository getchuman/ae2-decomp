#include "common.h"
#include "m2c_macros.h"
#include "matrix_stack.h"

void func_001D3118(s32, s128, s32, s32, s64);
void func_001DA890(s32, s128);
extern M2C_UNK D_00503330[];
extern M2C_UNK D_00503670[];

void func_001FA928(s32 arg0, s32 arg1) {
    void *temp_s1;

    temp_s1 = M2C_FIELD(arg1, void **, 0);
    func_001DA890(arg0, M2C_FIELD(arg1, s128 *, 0x30));
    matrix_push();
    matrix_identity();
    matrix_translate(M2C_FIELD(arg1, s128 *, 0x30));
    if (M2C_FIELD(arg1, s32 *, 0x20) != 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    matrix_scale(M2C_FIELD(temp_s1, f32 *, 0x64));
    func_001D3118((s32) (void *)D_00503330, 0, (s32) matrix_top(), 0x20, M2C_FIELD(arg1, s64 *, 8));
    goto block_5;
block_4:
    matrix_scale(M2C_FIELD(temp_s1, f32 *, 0x68));
    func_001D3118((s32) (void *)D_00503670, 0, (s32) matrix_top(), 0x10, M2C_FIELD(arg1, s64 *, 8));
block_5:
    matrix_pop();
    return;
}
