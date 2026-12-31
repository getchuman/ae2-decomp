#include "common.h"
#include "float_minmax.h"
#include "mmi.h"

/* The names are guesses. */
typedef struct {
    s32 at[2];
} Pair;

f32 func_001A2C40(f32);
s32 func_002243B0(s128, s128, s32, s32);

extern f32 D_00535EA0;
extern Pair D_00535EA8[];

void func_00333398(s32 flags) {
    f32 x = 0.0f;
    Pair ids = D_00535EA8[0];
    f32 wobble = func_001A2C40(D_00535EA0 * 1.5707963f - 1.5707963f) * -0.02f;
    s32 i;

    D_00535EA0 += 0.03f;
    D_00535EA0 = float_mod(D_00535EA0, 1.0f);
    for (i = 0; i < 2; i++) {
        if (i != 0) {
            wobble = -wobble;
        }
        if (i == 0 && !(flags & 0x10)) {
            x += 0.8f;
            continue;
        }
        if (i == 1 && !(flags & 1)) {
            continue;
        }
        func_002243B0(vec_set(x + wobble + 0.1f, 0.1f, 0.0f, 1.0f), vec_set(1.0f, 1.0f, 0.0f, 0.0f), ids.at[i], 0xFFFF);
        x += 0.8f;
    }
}
