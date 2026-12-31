#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

void mat_turn_y(void *, f32);
void arr_set_matrix(s32, s32);

void func_00169100(s32 self, s128 pos, f32 angle, f32 scale) {
    s128 matrix[4], move[4], turn[4];
    s128 at;

    mat_set_scale(matrix, scale);
    at = pos;
    mat_translation(move, &at);
    mat_turn_y(turn, angle);
    mat_mul(matrix, turn, matrix);
    mat_mul(matrix, move, matrix);
    arr_set_matrix(M2C_FIELD(self, s32 *, 0xC1C), (s32)matrix);
}
