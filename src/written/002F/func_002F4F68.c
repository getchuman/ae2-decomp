#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "float_minmax.h"
#include "script_stack.h"
#include "game.h"
#include "version.h"

void func_002F4E68(s32, s32, s32, s32);

void func_002F4F68(s32 arg0) {
    s32 i;

    for (i = 0; i < 5; i++) {
        f32 *p = (f32 *) (arg0 + 0x1AC0 + i * 0x50);
        f32 t;
        switch (M2C_FIELD(p, s32 *, 8)) {
        case 0:
            p[0] = float_mod(p[0] + PER_FRAME(1.0f), p[1]);
            if (random_below(D_003B20A0.frame & 0x1FF) == 0 && p[0] <= 1.0f) {
                func_002F4E68(arg0, i, 1, 1);
            }
            break;
        case 1:
            t = float_min(p[0] + PER_FRAME(1.0f), p[1]);
            p[0] = t;
            if (t == p[1]) {
                func_002F4E68(arg0, i, 0, 1);
            }
            break;
        }
    }
}
