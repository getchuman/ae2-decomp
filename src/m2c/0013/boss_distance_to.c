#include "common.h"
#include "m2c_macros.h"

f32 distance_flat(s128, s128);

f32 boss_distance_to(void *arg0, s128 arg1) {
    return distance_flat(M2C_FIELD(arg0, s128 *, 0x10), arg1);
}
