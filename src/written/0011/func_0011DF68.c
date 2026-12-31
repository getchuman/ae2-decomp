#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "matrix_stack.h"

/* What the function shows of the structure. The names are guesses. That part is a pointer follows from the order: only then may
   the compiler load it before the matrix stack is written. */
typedef struct {
    u8 pad0[0x14];
    void *part;
} Actor;

Matrix *func_002087A8(void *);

/* A place on a part of the actor: the part's own place, moved by (2, -0.5, -2.6) in its directions. */
s128 func_0011DF68(Actor *self) {
    s128 place;
    Matrix *matrix;

    matrix_push();
    matrix = func_002087A8(self->part);
    *matrix_top() = *matrix;
    place = vec_add(mat_apply(matrix_top(), vec_unit_w()), mat_apply(matrix_top(), vec_set(2.0f, -0.5f, -2.6f, 0.0f)));
    matrix_pop();
    return place;
}
