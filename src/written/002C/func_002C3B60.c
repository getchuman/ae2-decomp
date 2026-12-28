#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

typedef struct { u8 p0[0x8F0]; s128 f8F0; } T004D4220;
extern T004D4220 D_004D4220;

s128 func_002C3B60(s128 arg0, f32 fparg0) {
    T004D4220 *g_ = &D_004D4220;
    f32 limit;
    s128 value = vec_add_xyz(g_->f8F0, arg0);

    g_->f8F0 = value;
    limit = float_clamp(fparg0, 0.0f, 5.9999996f);
    if (limit < vec_x(vec_length(g_->f8F0))) {
        g_->f8F0 = vec_scale(vec_normalize(g_->f8F0), limit);
    }
    return g_->f8F0;
}
