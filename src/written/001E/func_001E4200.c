#include "common.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"

s32 player_health(void);
s32 player_is_creeping(void);
s32 player_is_in_air(void);
s32 player_is_bow_spinning(void);
extern s32 (*D_0053658C)[8];

f32 func_001E4200(void) {
    s32 level = int_min((player_health() - 5) / 10, 3);
    s32 column = int_min(2, level);
    s32 group, i, value;
    s32 *weights;

    if (player_is_creeping()) {
        group = 1;
    } else if (player_is_in_air()) {
        group = 3;
    } else {
        group = player_is_bow_spinning() ? 3 : 0;
    }
    /* Each group contains three rows of eight integer weights. */
    weights = (s32 *)((group * 3 + column) * sizeof(*D_0053658C) + (u32)D_0053658C);
    value = random_below(100);
    i = 0;
    while (i < 8 && (value -= weights[i]) > 0) {
        i++;
    }
    return (f32)i * 36.0f * 0.125f;
}
