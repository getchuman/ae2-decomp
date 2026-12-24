#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s32 func_001D3428(s128, s32, s64 *, s32, f32);
static inline s32 same_id(s64 a, s64 b) {
    return (s32) a == (s32) b;
}

s128 func_00207D60(s32) __attribute__((pure));
s32 func_002C3208(void);

s32 func_001E95A8(s32 arg0, s128 dir) {
    s64 list[32];
    s32 p = M2C_FIELD(arg0, s32 *, 0);
    u64 id = (u32) func_002C3208();
    s128 at = func_00207D60(M2C_FIELD(arg0, s32 *, 0x88));
    f32 r = M2C_FIELD(p, f32 *, 0x50) * 0.75f;
    s32 n, i;

    at = vec_add(vec_add(at, vec_with_length(dir, r + r)), vec_only_y(r));
    n = func_001D3428(at, 0xF, list, 32, r);
    for (i = 0; i < n; i++) {
        s64 t = list[i];

        if (!(same_id(t, id) | same_id(t, M2C_FIELD(arg0, s64 *, 0x70)) | same_id(t, M2C_FIELD(arg0, s64 *, 0x78)))) {
            return 1;
        }
    }
    return 0;
}
