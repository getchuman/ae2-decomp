#include "common.h"
#include "m2c_macros.h"

#ifdef VERSION_SCPS_15025
void func_001BE8F8(s32, s32, s32, f32);
#else
void func_001BE8F8(s32, s32, s32, f32, f32);
#endif
void func_003332F0(f32, f32, s32, s32);
extern M2C_UNK D_003EC300[];
extern M2C_UNK D_0054A900[];

void func_001BF3D8(void) {
#ifdef VERSION_SCPS_15025
    func_001BE8F8((s32) (void *)D_0054A900, (s32) (void *)D_003EC300, 3, 0.46874998f);
#else
    func_001BE8F8((s32) (void *)D_0054A900, (s32) (void *)D_003EC300, 3, 0.5f, 0.46874998f);
#endif
    func_003332F0(0.75f, 0.9f, 3, 0x1E);
}
