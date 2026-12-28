#include "mmi.h"
#include "vu0.h"
#include "m2c_macros.h"

extern s128 D_00527C70[];
s32 func_00184D20(s32, s128);
s128 *func_001DA978(s32);
void func_001DBA58(s32, s32, u64);

void func_0035CF40(void *obj) {
    void *work = obj + 0x7260;
    s128 *bone = (s128 *)func_00184D20((s32)obj + 0x1D0, D_00527C70[0]);
    s128 *target = func_001DA978(M2C_FIELD(obj, s32 *, 0x7214));
    s32 handle;

    if (bone) {
        target[1] = bone[3];
        target[2] = vec_normalize(vec_with_y(bone[2], 0.0f));
    } else {
        target[1] = vec_with_w(M2C_FIELD(obj, s128 *, 0x140), 1.0f);
        target[2] = vec_normalize(M2C_FIELD(obj, s128 *, 0x150));
    }
    handle = M2C_FIELD(work, s32 *, 0x54);
    if (handle) {
        func_001DBA58(handle, 16, (u32)func_001DA978(M2C_FIELD(obj, s32 *, 0x7214)) | (1ULL << 42));
    }
}
