#include "common.h"
#include "mmi.h"
#include "matrix_stack.h"

/* The names are guesses. A field of 5 by 9 models around the camera, each 510 units wide and long. */
#define COLUMNS 5
#define ROWS 9
#define SIZE 510.0f

typedef struct {
    s128 name;
    f32 height;
    s32 cells[ROWS][COLUMNS];
} Grid;

/* The same cells as seen from the second word of the grid: the game adds 4 to the address first and 16 at the store. */
typedef struct {
    u8 unk0[0x10];
    s32 cells[ROWS][COLUMNS];
} Cells;

s32 arr_add_matrix(s128, Matrix *);

static inline s128 along_x(f32 x) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(x));
    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(r));
    return r;
}

static inline s128 along_z(f32 z) {
    s128 r;

    __asm__("ppacw %0,$0,%1" : "=r"(r) : "r"(z));
    __asm__("ppacw %0,%1,$0" : "=r"(r) : "r"(r));
    return r;
}

void func_001C3598(Grid *grid, f32 height) {
    f32 half_length = SIZE * (ROWS - 1) / 2;
    f32 half_width = SIZE * (COLUMNS - 1) / 2;
    s32 row, col;
    Cells *view;

    grid->height = height;
    matrix_push();
    matrix_identity();
    matrix_translate(along_z(height - half_length));
    view = (Cells *) ((s32 *) grid + 1);
    for (row = 0; row < ROWS; row++) {
        matrix_push();
        matrix_translate(along_x(-half_width));
        for (col = 0; col < COLUMNS; col++) {
            view->cells[row][col] = arr_add_matrix(grid->name, matrix_top());
            matrix_translate(along_x(SIZE));
        }
        matrix_pop();
        matrix_translate(along_z(SIZE));
    }
    matrix_pop();
}
