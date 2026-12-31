#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "objects/saru_usi.h"

void * saru_part_find();
void object_set_position(s32, s128);
void object_set_flags(s32, s32);
s32 func_001DA978(s32);
M2C_UNK func_001DBA58();
extern M2C_UNK D_00528480[];

void saru_usi_update(SaruUsi *self) {
    s32 temp_v0_2;
    s32 temp_s1;
    void *temp_s2;
    void *temp_v0;

    temp_s2 = (s32) self + 0x7260;
    temp_v0 = func_001DA978(self->unk7214);
    M2C_FIELD(temp_v0, VecUnion *, 0x10).v = (s128) self->unk140.v;
    M2C_FIELD(temp_v0, VecUnion *, 0x20).v = (s128) self->unk150.v;
    if (self->unk7150 == 0) {
        goto block_2;
    }
    goto block_6;
block_2:
    if (M2C_FIELD(temp_s2, s32 *, 0x60) == 0) {
        goto block_8;
    }
    func_001DBA58(M2C_FIELD(temp_s2, s32 *, 0x60), 0x10, ((u32) (func_001DA978(self->unk7214))) | 0x40000000000LL);
    goto block_8;
block_6:
    if (M2C_FIELD(temp_s2, s32 *, 0x64) == 0) {
        goto block_8;
    }
    func_001DBA58(M2C_FIELD(temp_s2, s32 *, 0x64), 0x10, ((u32) (func_001DA978(self->unk7214))) | 0x40100000000LL);
block_8:
    temp_s1 = M2C_FIELD(temp_s2, s32 *, 0x7C);
    if (temp_s1 == 0) {
        goto block_16;
    }
    temp_v0_2 = saru_part_find((s32) self + 0x1D0, M2C_FIELD((void *)D_00528480, VecUnion *, 0).v);
    if (temp_v0_2 == 0) {
        goto block_11;
    }
    object_set_position(temp_s1, M2C_FIELD(temp_v0_2, VecUnion *, 0x30).v);
block_11:
    if (M2C_FIELD(temp_s2, s32 *, 0x78) == 0) {
        goto block_14;
    }
    object_set_flags(temp_s1, 2);
    return;
block_14:
    object_set_flags(temp_s1, 0);
    return;
block_16:
    return;
}
