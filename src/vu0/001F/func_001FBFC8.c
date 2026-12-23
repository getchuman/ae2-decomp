#include "common.h"
#include "m2c_macros.h"
#include "matrix_stack.h"

void func_001D3118(s32, s128, s32, s32, s64);
void func_001DA890(s32, s128);
extern M2C_UNK D_00503330[];

void func_001FBFC8(s32 arg0, s32 arg1) {
    func_001DA890(arg0, M2C_FIELD(arg1, s128 *, 0x20));
    matrix_push();
    matrix_identity();
    matrix_translate(M2C_FIELD(arg1, s128 *, 0x20));
    if (M2C_FIELD(arg1, s32 *, 0x10) == 1) {
        matrix_push();
        matrix_scale(M2C_FIELD(M2C_FIELD(arg1, void **, 0), f32 *, 0x30));
        func_001D3118((s32) (void *)D_00503330, 0, (s32) matrix_top(), 0x10, M2C_FIELD(arg1, s64 *, 8));
        matrix_pop();
    }
    matrix_scale(M2C_FIELD(M2C_FIELD(arg1, void **, 0), f32 *, 0x2C));
    func_001D3118((s32) (void *)D_00503330, 0, (s32) matrix_top(), 0x20, M2C_FIELD(arg1, s64 *, 8));
    matrix_pop();
}
