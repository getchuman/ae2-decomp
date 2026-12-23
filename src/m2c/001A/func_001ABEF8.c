#include "common.h"
#include "m2c_macros.h"

f32 func_001A2C40(s32, f32);
M2C_UNK func_0026FCD8();
M2C_UNK func_0026FD40();
M2C_UNK func_0026FDA8(s32, f32);
extern M2C_UNK D_003DFF60[];
extern M2C_UNK D_0053E960[];
extern M2C_UNK D_0053E970[];

void func_001ABEF8(void) {
    void *base_D_003DFF60 = D_003DFF60;
    void *base_D_0053E970;

    func_0026FCD8(M2C_FIELD(base_D_003DFF60, s32 *, 4), M2C_FIELD((void *)D_0053E960, s128 *, 0));
    func_0026FD40(M2C_FIELD(base_D_003DFF60, s32 *, 4), M2C_FIELD(D_0053E970, s128 *, 0));
    func_0026FDA8((M2C_FIELD(base_D_003DFF60, s32 *, 4)), func_001A2C40(M2C_FIELD(base_D_003DFF60, s32 *, 0), (0.010471972f * (f32) ((s32) M2C_FIELD(base_D_003DFF60, s32 *, 0) % 600)) - 1.5707963f) * 0.2f);
}
