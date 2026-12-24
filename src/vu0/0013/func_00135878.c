#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s128 func_001AD390(s128, s128, s128, s128);
void func_00381B50(s32, f64);
extern s128 D_004EC070[];

s32 func_00135878(s32 arg0) {
    func_00381B50(arg0, (f32) low_word(func_001AD390(D_004EC070[0], vec_set(0.0f, 0.0f, 0.0f, 1.0f), vec_set(0.0f, 0.0f, 0.0f, 1.0f), vec_words(5, 0, 0, 0))));
    return 1;
}
