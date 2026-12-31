#include "common.h"
#include "m2c_macros.h"
#include "objects/saru_robo.h"

void func_00184558(s128, s128);
void *saru_part_find();
extern M2C_UNK D_00527960[];

void func_0035ABD8(SaruRobo *self) {
    s32 r = (s32) saru_part_find(((u8 *) self + 0x1D0), M2C_FIELD((void *) D_00527960, s128 *, 0));
    s32 p = (void *) self + 0x7260;
    s128 a;
    if (r != 0) {
        a = M2C_FIELD(r, s128 *, 0x30);
    } else {
        a = self->unk140.v;
    }
    func_00184558(M2C_FIELD(p, s128 *, 0), a);
}
