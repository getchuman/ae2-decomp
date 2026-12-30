#include "common.h"
#include "handle.h"
#include "mmi.h"

Handle func_0022CC88(s128, s128, s128);
extern s128 D_00525830[], D_00525840[];

/* The first argument is not used. */
Handle func_0032EF48(s32 arg1, f32 x, f32 y) {
    Handle handle = func_0022CC88(D_00525830[0], D_00525840[0], vec_set(x, y, 0.0f, 0.0f));

    return handle;
}
