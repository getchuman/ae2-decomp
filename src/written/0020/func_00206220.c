#include "packed_move.h"
#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "matrix_translate_v0.h"

void func_00191DB8(s128, s32);
void func_00192490(s32);
s32 func_001B79C0(s32);
s32 func_001B7A88(s32, s128, f32);
void func_001C99F0(Matrix *, const Matrix *);
void func_001D8480(s32, s128, s128);
s128 func_001D8688(s32);
s32 func_00205698(void);
void func_00207D68(s32, s128);
void func_00208198(u8 *, void *);
void func_00208668(s32);
s32 func_002087A8(s32);
s32 func_00281290(s128, s128);
s32 func_002919B0(s128, s128, s32, s32);

extern M2C_UNK D_005129D0[];
extern s32 D_00554C30[];

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

s32 func_00206220(s32 arg0, s32 step) {
    register s32 arg1;
    /* Matching device: set a0 before the packed copy into a1. */
    register s32 first __asm__("$4");
    s128 axis;
    s128 payload;
    s128 temp_s0;
    s128 temp_s0_2;
    s128 temp_v0_2;
    s32 temp_a0_2;
    s32 temp_a1;
    void *temp_a0;
    void *temp_a1_2;
    void *temp_s2;
    void *temp_v0;

    arg1 = step;
loop_1:
    temp_s2 = M2C_FIELD(arg0, void **, 0x78);
    temp_a1 = M2C_FIELD(arg0, s32 *, 0x74) + arg1;
    M2C_FIELD(arg0, s32 *, 0x74) = temp_a1;
    if (temp_a1 != 0) {
        goto block_4;
    }
    temp_s0 = mat_apply((void *) func_002087A8(M2C_FIELD(arg0, s32 *, 0x18)), vec_unit_w());
    matrix_push();
    temp_v0 = (void *) func_002087A8((s32) M2C_FIELD(arg0, void **, 0x1C));
    temp_a1_2 = matrix_top();
    *(Matrix *) temp_a1_2 = *(Matrix *) temp_v0;
    temp_a0 = matrix_top();
    func_001C99F0(temp_a0, temp_a0);
    M2C_FIELD(temp_s2, s128 *, 0x50) = vec_negate(mat_apply(matrix_top(), temp_s0));
    first = (s32) temp_s2;
    payload = M2C_FIELD(arg0, Vector *, 0x30).q;
    matrix_pop();
    packed_move(axis, temp_s0);
    func_001D8480(first, axis, payload);
    func_001B79C0(0x2555);
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_a0_2 == 0) {
        arg1 = 1;
        goto loop_1;
    }
    func_00192490(temp_a0_2);
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    arg1 = 1;
    goto loop_1;
block_4:
    if (temp_a1 != 1) {
        goto block_10;
    }
    matrix_push();
    matrix_identity();
    temp_v0_2 = func_001D8688((s32) temp_s2);
    if (vec_is_zero(temp_v0_2) != 0) {
        goto block_7;
    }
    goto block_9;
block_7:
    matrix_pop();
    arg1 = 1;
    goto loop_1;
block_9:
    matrix_translate_v0(M2C_FIELD(temp_s2, s128 *, 0x50));
    func_00207D68(M2C_FIELD(arg0, s32 *, 0x14), temp_v0_2);
    func_00208198((u8 *) M2C_FIELD(arg0, s32 *, 0x14), matrix_top());
    matrix_pop();
    func_00208668((s32) M2C_FIELD(arg0, void **, 0x14));
    return 0;
block_10:
    temp_s0_2 = mat_apply((void *) func_002087A8(M2C_FIELD(arg0, s32 *, 0x18)), vec_unit_w());
    func_002919B0((s128) 0, temp_s0_2, M2C_FIELD(arg0, s32 *, 0x44), 0);
    func_00191DB8(temp_s0_2, D_00554C30[0]);
    func_001B7A88(0x1C5, temp_s0_2, 5.0f);
    if (vec_is_nonzero(M2C_FIELD((void *)D_005129D0, s128 *, 0)) == 0) {
        goto block_12;
    }
    func_00281290(M2C_FIELD((void *)D_005129D0, s128 *, 0), temp_s0_2);
block_12:
    return (s32) func_00205698;
}
