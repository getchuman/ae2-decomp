#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
s128 func_001B79C0(s32);
s32 func_00223290(void);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_0038F000(s32, s32);

extern s32 D_003B20E4[];
extern M2C_UNK D_00513690[];
extern M2C_UNK D_005136A0[];
extern M2C_UNK D_005136B0[];
extern s32 D_0053527C;
extern M2C_UNK D_00554D30[];

void func_0020E750(void *arg0, f32 fparg0, f32 fparg1) {
    VecUnion sp0;
    VecUnion sp10;
    u32 temp_v0;

    sp0.v = vec_set(fparg0 - 256.0f, fparg1 - 240.0f, 100.0f, 0.0f);
    sp0.f[0] = sp0.f[0] * -0.25f;
    sp0.f[1] *= -0.17916665f;
    if ((u32) (D_003B20E4[0] - D_0053527C) < 3U) {
        goto block_2;
    }
    D_0053527C = D_003B20E4[0];
    func_001B79C0(0x31E3);
block_2:
    sp10.v = vec_add(mat_apply(arg0, sp0.v), M2C_FIELD((void *)D_00554D30, s128 *, 0));
    temp_v0 = func_0038F000(func_00223290(), 3);
    switch (temp_v0) {
    case 0:
        func_002812C0(M2C_FIELD((void *)D_00513690, s128 *, 0), sp10.v, vec_set(0.0f, 0.0f, 0.0f, 0.0f), 1.0f);
        break;
    case 1:
        func_002812C0(M2C_FIELD((void *)D_005136A0, s128 *, 0), sp10.v, vec_set(0.0f, 0.0f, 0.0f, 0.0f), 1.0f);
        break;
    case 2:
        func_002812C0(M2C_FIELD((void *)D_005136B0, s128 *, 0), sp10.v, vec_set(0.0f, 0.0f, 0.0f, 0.0f), 1.0f);
        break;
    }
}
