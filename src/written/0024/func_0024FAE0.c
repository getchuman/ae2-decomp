#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "vector_rows.h"

s32 func_0024F878(s32);
void func_0024F918(s32);

extern M2C_UNK D_0048E300[];
extern M2C_UNK D_004C6380[];
extern f32 D_00535654;
extern f32 D_00535658;

void func_0024FAE0(s32 arg0, s32 arg1, f32 fparg0) {
    VecUnion offset;
    VecUnion distance;
    s128 temp_v0;
    s128 var_v0;
    u8 *data;
    void *temp_a0;
    void *temp_a0_2;

    offset.v = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    offset.f[0] = M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x50) * 0x10) + func_0024F878(arg1)), f32 *, 0x90);
    offset.f[1] = -M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x50) * 0x10) + func_0024F878(arg1)), f32 *, 0x94);
    temp_v0 = vec_add(offset.v, M2C_FIELD(((void *)D_004C6380 + (arg1 * 0x2200)), s128 *, 0));
    offset.v = temp_v0;
    M2C_FIELD(arg0, s128 *, 0x40) = vec_add(M2C_FIELD(arg0, s128 *, 0x40), vec_scale(temp_v0, fparg0));
    data = (u8 *) D_0048E300;
    distance.v = vec_length(vec_sub(((FirstVectors *) data)->row[arg1].v,
                                     ((SecondVectors *) data)->row[arg1].v));
    if (D_00535654 < distance.f[0]) {
        goto block_2;
    }
    goto block_4;
block_2:
    temp_a0 = M2C_FIELD(arg0, void **, 0x54);
    var_v0 = vec_add(M2C_FIELD(temp_a0, s128 *, 0x10), vec_scale(vec_normalize(vec_sub(M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(temp_a0, s128 *, 0x10))), D_00535654));
    goto block_6;
block_4:
    if (!(distance.f[0] < D_00535658)) {
        goto block_7;
    }
    temp_a0_2 = M2C_FIELD(arg0, void **, 0x54);
    var_v0 = vec_add(M2C_FIELD(temp_a0_2, s128 *, 0x10), vec_scale(vec_normalize(vec_sub(M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(temp_a0_2, s128 *, 0x10))), D_00535658));
block_6:
    M2C_FIELD(arg0, s128 *, 0x10) = var_v0;
block_7:
    if (M2C_MEMBER((void *)D_0048E300, s32 *, 0x3D198) == 1) {
        goto block_9;
    }
    func_0024F918(arg0 + 0x98);
block_9:
    return;
}
