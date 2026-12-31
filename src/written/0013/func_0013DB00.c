#include "common.h"

/* A table with random draws: every row starts with the value it is chosen by, the rest of the row holds the weights. */
typedef struct {
    s32 kind;
    s32 cost;
    s32 rows;
    s32 columns;
    s32 drawn;
    s32 row;
    s32 key;
    s32 *table;
} DrawTable;

s32 func_0017D190(s32, s32 *);
f32 boss_player_distance(s32);
s32 func_00138ED0(s32);
s32 func_00138F50(s32);
s32 player_health(void);

s32 func_0013DB00(s32 who, DrawTable *draw) {
    s32 row, key, drawn;
    s32 *weights;

    switch (draw->kind) {
    case 0:
        key = boss_player_distance(who);
        for (row = 0; row < draw->rows - 1; row++) {
            if (draw->table[row * draw->columns] >= key) {
                break;
            }
        }
        break;
    case 1:
        key = player_health() / 10;
        for (row = 0; row < draw->rows - 1; row++) {
            if (key == draw->table[row * draw->columns]) {
                break;
            }
        }
        break;
    case 2:
        key = func_00138F50(who);
        for (row = 0; row < draw->rows - 1; row++) {
            if (draw->table[row * draw->columns] >= key) {
                break;
            }
        }
        break;
    case 3:
        key = func_00138ED0(who);
        for (row = 0; row < draw->rows - 1; row++) {
            if (draw->table[row * draw->columns] < key) {
                break;
            }
        }
        break;
    case 4:
        key = draw->key;
        for (row = 0; row < draw->rows - 1; row++) {
            if (key == draw->table[row * draw->columns]) {
                break;
            }
        }
        break;
    default:
        row = 0;
        break;
    }
    weights = &draw->table[row * draw->columns + 1];
    drawn = func_0017D190(draw->columns - 1, weights);
    draw->row = row;
    draw->drawn = drawn + 1;
    if (draw->cost != 0) {
        weights[drawn] -= draw->cost;
        if (weights[drawn] < 0) {
            weights[drawn] = 0;
        }
    }
    return drawn;
}
