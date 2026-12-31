#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "matrix_offset.h"
#include "matrix_translate_split.h"

void func_00208B60(s32, s128, f32);
s32 model_is_visible(s32, s32);

void func_00208E90(s32 arg0, s32 arg1) {
    s128 offset;
    void *item;
    s32 part = arg0 + 0x210;
    Matrix *source = (Matrix *)(arg0 + 0x250);
    s32 world = arg0 + 0x30;

    matrix_push();
    *matrix_top() = *source;
    offset = M2C_FIELD(part, s128 *, 0x80);
    matrix_translate(offset);
    matrix_rotate_y(M2C_FIELD(part, f32 *, 0xC0));
    matrix_multiply((void *)part);
    if (arg1 != 0 || model_is_visible(M2C_FIELD(arg0, s32 *, 0x74), (s32)matrix_top()) != 0) {
        mat_copy((void *) world, matrix_top());
        matrix_pop();
        func_00208B60(arg0, 0, 0.0f);
        return;
    }
    offset = offset_y(4.0f);
    matrix_translate_split(offset);
    for (item = M2C_FIELD(arg0, void **, 0x20); item != NULL; item = M2C_FIELD(item, void **, 0x50)) {
        mat_copy(item, matrix_top());
    }
    matrix_pop();
}
