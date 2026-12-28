#include "common.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "vu0.h"

typedef struct {
    s32 weights[4];
} Weights;

s32 func_002C3C50(void);

extern Weights *D_00536588;

s32 func_001E4338(s32 *unused) {
    Weights *weights = &D_00536588[int_min(2, int_min((func_002C3C50() - 5) / 10, 3))];
    s32 value = random_below(100) - weights->weights[0];
    s32 i = 0;

    if (value >= 0) {
        do {
            i++;
            if (i >= 4) {
                break;
            }
            value -= weights->weights[i];
        } while (value >= 0);
    }
    return i;
}
