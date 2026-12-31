#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"
#include "globals/D_005DF420.h"
#include "version.h"

/* The names are guesses. */
typedef struct {
    u8 unk0[0xA];
    s8 kind;
    u8 unkB[4];
    s8 mode;
    u8 unk10[0x10];
    s128 pos, from, speed;
    u8 unk50[0x20];
    f32 turn;
    u8 unk74[4];
    s32 timer;
    s32 index;
} Item;

/* The matrix of an item: it trembles in mode 1, and in mode 2 it is stretched along its way. */
void item_matrix(Item *item, Matrix *out) {
    s128 pos = item->pos;

    matrix_push();
    matrix_identity();
    if (item->mode == 1) {
        f32 size = item->timer * (1.0f / FRAMES(60));

        size = (1.0f - size) * 1.4999999f + 0.1f;
        pos = vec_add(pos, vec_scale(vec_random_box(), size));
    }
    matrix_translate(pos);
    matrix_rotate_y(item->turn);
    if (item->mode == 2) {
        s128 way = vec_sub(pos, item->from);
        f32 size = vec_x(vec_length(item->speed)) * 0.16666668f;

        size = (1.0f - size) * 1.5f + 0.4f;
        matrix_scale(size);
        if (vec_x(vec_length(way)) != 0.0f) {
            matrix_translate(vec_only_y(2.9999998f));
            matrix_align(vec_normalize(way));
            matrix_rotate_x(-1.5707963f);
            matrix_translate(vec_only_y(-2.9999998f));
        }
    }
    if (item->kind < 3) {
        matrix_scale(D_005DF420.unk4 + 10.0f);
        if (D_005DF420.unkC[item->index] > 0) {
            s128 factors = D_005DF420.unk20[item->index];

            matrix_scale_vec(vec_with_z(factors, low_float(factors)));
        }
    } else if (item->kind == 0xA) {
        matrix_scale(0.85f);
    } else {
        matrix_scale(0.6f);
    }
    mat_copy(out, matrix_top());
    matrix_pop();
}
