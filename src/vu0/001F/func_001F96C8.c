#include "common.h"
#include "m2c_macros.h"
#include "matrix_stack.h"

void func_001D3118(s32, s128, s32, s32, s64);
void func_001DA890(s32, s128);
void func_001DA8A0(s32, s128);
extern M2C_UNK D_00503330[];

void func_001F96C8(s32 arg0, s32 arg1) {
    void *temp_s2;

    temp_s2 = M2C_FIELD(arg1, void **, 0);
    func_001DA890(arg0, M2C_FIELD(arg1, s128 *, 0x30));
    func_001DA8A0(arg0, M2C_FIELD(arg1, s128 *, 0x60));
    if (M2C_FIELD(temp_s2, f32 *, 0x54) > 0.0f) {
        matrix_push();
        matrix_identity();
        matrix_translate(M2C_FIELD(arg1, s128 *, 0x30));
        matrix_scale(M2C_FIELD(temp_s2, f32 *, 0x54));
        func_001D3118((s32) (void *)D_00503330, 0, (s32) matrix_top(), 0x20, M2C_FIELD(arg1, s64 *, 8));
        matrix_pop();
    }
}
