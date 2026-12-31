#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

typedef struct { s32 a, b; } Pair;
extern Pair D_004D5C90[];
extern s128 D_0051FD40[];
s32 effect_make_turned(s128, s128, s128, f32);
void sound_play(s32);
s32 func_002817C8(s32, s32);
void effect_end(s32);
void func_00359570(s32, s32);

void vehicle_repair(s32 arg0, s32 arg1) {
    s32 i;

    M2C_FIELD(arg0, s32 *, 0x60) = int_min(M2C_FIELD(arg0, s32 *, 0x60) + arg1, 5);
    for (i = int_clamp(M2C_FIELD(arg0, s32 *, 0x60), 0, 5); i >= 0; i--) {
        s32 k = D_004D5C90[i].b;

        if (k >= 0) {
            s32 off = k * 4 + 0x510;
            s32 *p = (s32 *) (arg0 + off);

            if (*p != 0) {
                effect_end(*p);
                *p = 0;
            }
        }
    }
    func_00359570(arg0 + 0x470, D_004D5C90[M2C_FIELD(arg0, s32 *, 0x60)].a);
    for (i = 0; i < 3; i++) {
        func_002817C8(effect_make_turned(D_0051FD40[0], vec_add(M2C_FIELD(arg0, s128 *, 0x230), vec_scale(vec_add(vec_random_box(), vec_set(0.0f, 1.0f, 0.0f, 0.0f)), 10.0f)), (s128) 0, random_unit() + 0.5f), i * FRAMES(10));
    }
    sound_play(0x23);
}
