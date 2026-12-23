#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00238348(s32, s128, s128, s128);
s128 func_00238590(s32);
void func_00238A28(s32);
void func_00238A90(s32, s128);
s32 func_00249F10(s32);
extern M2C_UNK D_00523720[];
extern M2C_UNK D_00523730[];
extern M2C_UNK D_00523740[];
extern M2C_UNK D_005E0D90[];

void func_003091F0(s32 arg0) {
    void *base_D_00523740;
    s32 value1;
    void *temp_a1;

    if (0 != func_00249F10((s32) (void *)D_005E0D90)) {
        func_00238590((s32) (void *)D_005E0D90);
    }
    if (((struct { s32 a[0xFA]; s32 b[0x1BE]; s32 c[4]; } *) arg0)->c[M2C_FIELD(arg0, s32 *, 0xA7C)] < ((struct { s32 a[0xFA]; s32 b[0x1BE]; s32 c[4]; } *) arg0)->b[M2C_FIELD(arg0, s32 *, 0xA7C)]) {
        func_00238348((s32) (void *)D_005E0D90, M2C_FIELD((void *)D_00523720, s128 *, 0), vec_set(0.6f, 0.7f, 0.0f, 0.0f), vec_set(0.3f, 0.2f, 0.0f, 0.0f));
    } else {
        func_00238348((s32) (void *)D_005E0D90, M2C_FIELD((void *)D_00523730, s128 *, 0), vec_set(0.6f, 0.7f, 0.0f, 0.0f), vec_set(0.3f, 0.2f, 0.0f, 0.0f));
    }
    func_00238A28((s32) (void *)D_005E0D90);
    base_D_00523740 = D_00523740;
    func_00238A90((s32) (void *)D_005E0D90, M2C_FIELD(base_D_00523740, s128 *, 0));
}
