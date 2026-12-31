#include "common.h"
#include "m2c_macros.h"
#include "matrix_stack.h"

void func_001D3118(s32, s128, s32, s32, s64);
void object_set_place(s32, s128, s128);
s32 object_flags(s32);
void object_set_flags(s32, s32);
s32 monkey_flags(s32);
s32 monkey_model(s32);
s32 monkey_marks(s32);
s32 monkey_id(s32);
void func_001FEE48(s32);
s128 body_place(s32);
s128 body_direction(s32);
s32 func_002087A8(s32);
extern M2C_UNK D_00503330[];

void monkey_update(s32 arg0, s32 arg1) {
    s128 temp_s0_2;
    s32 temp_s0;
    s32 id;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s4;
    s32 temp_s5;
    void *temp_v0;
    void *temp_v1;

    temp_s5 = monkey_model(M2C_FIELD(arg1, s32 *, 0));
    temp_s4 = object_flags(arg0);
    temp_s1 = M2C_FIELD(arg1, s32 *, 0);
    if ((monkey_flags(temp_s1) & 1) || (M2C_FIELD(arg1, s32 *, 0x14) != 0)) {
        temp_s0 = monkey_marks(temp_s1);
        temp_s1_2 = monkey_id(temp_s1);
        id = M2C_FIELD(temp_s0, s32 *, 8);
        matrix_push();
        temp_v0 = func_002087A8(id);
        temp_v1 = matrix_top();
        M2C_FIELD(temp_v1, s64 *, 0) = (s64) M2C_FIELD(temp_v0, s64 *, 0);
        M2C_FIELD(temp_v1, s64 *, 8) = (s64) M2C_FIELD(temp_v0, s64 *, 8);
        M2C_FIELD(temp_v1, s64 *, 0x10) = (s64) M2C_FIELD(temp_v0, s64 *, 0x10);
        M2C_FIELD(temp_v1, s64 *, 0x18) = (s64) M2C_FIELD(temp_v0, s64 *, 0x18);
        M2C_FIELD(temp_v1, s64 *, 0x20) = (s64) M2C_FIELD(temp_v0, s64 *, 0x20);
        M2C_FIELD(temp_v1, s64 *, 0x28) = (s64) M2C_FIELD(temp_v0, s64 *, 0x28);
        M2C_FIELD(temp_v1, s64 *, 0x30) = (s64) M2C_FIELD(temp_v0, s64 *, 0x30);
        M2C_FIELD(temp_v1, s64 *, 0x38) = (s64) M2C_FIELD(temp_v0, s64 *, 0x38);
        matrix_scale(M2C_BITWISE(s32, 15.0f));
        func_001D3118((s32) (void *)D_00503330, 0, (s32) matrix_top(), 8, temp_s1_2);
        matrix_pop();
        object_set_flags(arg0, (temp_s4 & ~8) | 2);
    } else {
        object_set_flags(arg0, (temp_s4 & ~2) | 8);
    }
    temp_s0_2 = body_place(temp_s5);
    object_set_place(arg0, temp_s0_2, body_direction(temp_s5));
    func_001FEE48(M2C_FIELD(arg1, s32 *, 0));
}
