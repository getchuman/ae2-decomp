#include "common.h"
#include "m2c_macros.h"

extern s32 D_0053672C;

s32 model_set_distance(s32 arg0, f32 fparg0) {
    f32 temp_f0;
    void *temp_v1;

    temp_v1 = D_0053672C + (arg0 * 0xC00);
    temp_f0 = M2C_FIELD(temp_v1, f32 *, 0x30);
    M2C_FIELD(temp_v1, f32 *, 0x30) = fparg0;
    return (s32) temp_f0;
}
