#include "common.h"
#include "m2c_macros.h"
#include "objects/saru_usi.h"

s32 saru_part_add(s32, s128);
s32 func_00184B78(s32, s32, s128);
void func_00184BD0(s32, s32, s32);
s32 func_001C5530(s32, s32, s128);
void func_00363AD0(s32, s32);
extern s128 D_00528290;
extern s128 D_005282A0;

void saru_usi_add_rider(SaruUsi *self) {
    s32 obj = (s32) self + 0x7260;
    s128 name = self->unk7250.v;
    s32 i = saru_part_add((s32) self, name);
    s32 item = (s32) self + i * 0xDF0 + 0x1D0;

    M2C_FIELD(item, s32 *, 0x10) = 1;
    func_00184B78((s32) self, i, D_00528290);
    func_00184B78((s32) self, i, D_005282A0);
    M2C_FIELD(item, s32 *, 0x24) = 0;
    M2C_FIELD(item, s32 *, 0x28) = 1;
    M2C_FIELD(item, f32 *, 0x2C) = 1.0f;
    M2C_FIELD(item, s32 *, 0x3C) = 0;
    M2C_FIELD(item, s32 *, 0x30) = 0;
    func_00184BD0((s32) self, i, (s32) func_00363AD0);
    M2C_FIELD(obj, s32 *, 0x68) = func_001C5530(0, self->unk7214, name);
}
