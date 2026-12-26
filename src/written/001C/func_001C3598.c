#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_stack.h"

#include "grid_translation.h"

s32 func_003458C8(s128, Matrix *);

void func_001C3598(s32 arg0, f32 height) {
    f32 halfHeight = 2040.0f;
    f32 halfWidth = 1020.0f;
    /* Matching device: keep the row counter in s5 across all five cell calls. */
    register s32 row __asm__("$21");
    s32 col;
    s32 base;
    s32 *cell;
    f32 offset;
    union { f32 f; u32 bits; } step;
    s128 left;
    s128 right;
    s128 forward;

    M2C_FIELD(arg0, f32 *, 0x10) = height;
    matrix_push();
    matrix_identity();
    offset = height - halfHeight;
    matrix_translate(grid_offset(offset));

    base = arg0 + 4;
    row = 0;
    step.f = 510.0f;
    left = ppacw_0b(-halfWidth);
    right = ppacw_0b(step.bits);
    forward = grid_spacing(step.bits);
    forward = ppacw_a0(forward);
    left = ppacw_0b(left);
    right = ppacw_0b(right);

    do {
        matrix_push();
        matrix_translate(left);
        col = 4;
        cell = (s32 *)(row * 0x14 + base + 0x10);
        do {
            *cell = func_003458C8(M2C_FIELD(arg0, s128 *, 0), matrix_top());
            matrix_translate(right);
            col--;
            cell++;
        } while (col >= 0);
        matrix_pop();
        matrix_translate(forward);
        row++;
    } while (row < 9);
    matrix_pop();
}
