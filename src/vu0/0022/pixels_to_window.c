#include "common.h"
#include "mmi.h"

s128 pixels_to_window(s32 arg0, s32 arg1) {
    return vec_set((f32) arg0 * 0.001953125f, (f32) arg1 * 0.0022321428f, 0.0f, 0.0f);
}
