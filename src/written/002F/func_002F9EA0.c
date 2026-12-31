#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "futsaru_records.h"

void plamp_draw(s32, s32);
s32 model_point_matrix(s32, s32, s128);

extern M2C_UNK D_00522290[];
extern s32 D_00535A80;

void func_002F9EA0(s32 group, s32 index, s32 model) {
    s128 translation;

    model_point_matrix(0x70003210, model, M2C_MEMBER((void *)D_00522290, s128 *, 0));
    translation = M2C_MEMBER((void *)0x70003000, s128 *, 0x240);
    mat_identity((void *)0x70003210);
    M2C_MEMBER((void *)0x70003000, s128 *, 0x240) = translation;
    plamp_draw(M2C_MEMBER((group * AFTER_RECORD(0x15790) + index * 0x130 + D_00535A80), s32 *, AFTER_RECORD(0x153A8)), 0x70003210);
}
