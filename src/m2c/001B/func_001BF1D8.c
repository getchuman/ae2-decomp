#include "common.h"
#include "m2c_macros.h"
#include "game.h"

#ifdef VERSION_SCPS_15025
void func_001BE8F8(s32, s32, s32, f32);
#else
void func_001BE8F8(s32, s32, s32, f32, f32);
#endif
extern M2C_UNK D_003EC2D8[];
#ifdef VERSION_SCPS_15025
extern M2C_UNK D_JP_0052587C[];
#else
extern M2C_UNK D_0054A8FC[];
#endif

void func_001BF1D8(void) {
#ifdef VERSION_SCPS_15025
    func_001BE8F8((s32) (void *)D_JP_0052587C, (s32) (void *)D_003EC2D8, 3, 0x1.5b6db4p-1f);
#else
    func_001BE8F8((s32) (void *)D_0054A8FC, (s32) (void *)D_003EC2D8, 3, (D_003B20A0.width_ratio * 0.07f) + 0.5f, 0.6785714f);
#endif
}
