#include "mmi.h"
#include "vu0.h"
#include "m2c_macros.h"
#include "objects/saru_robo.h"

extern s128 D_00527C70[];
s32 saru_part_find(s32, s128);
s128 *func_001DA978(s32);
void func_001DBA58(s32, s32, u64);

void saru_robo_update(SaruRobo *obj) {
    void *work = (u8 *) obj + 0x7260;
    s128 *bone = (s128 *)saru_part_find((void *) obj + 0x1D0, D_00527C70[0]);
    s128 *target = func_001DA978(obj->unk7214);
    s32 handle;

    if (bone) {
        target[1] = bone[3];
        target[2] = vec_normalize(vec_with_y(bone[2], 0.0f));
    } else {
        target[1] = vec_with_w(obj->unk140.v, 1.0f);
        target[2] = vec_normalize(obj->unk150.v);
    }
    handle = M2C_FIELD(work, s32 *, 0x54);
    if (handle) {
        func_001DBA58(handle, 16, (u32)func_001DA978(obj->unk7214) | (1ULL << 42));
    }
}
