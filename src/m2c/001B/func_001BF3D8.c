#include "common.h"
#include "m2c_macros.h"

void func_001BE8F8(s32, s32, s32, f32, f32);
void func_003332F0(s32, s32, f32, f32);
extern M2C_UNK D_003EC300[];
extern f32 D_0052DE40;
extern f32 D_0052DE44;
extern M2C_UNK D_0054A900[];

void func_001BF3D8(void) {
    func_001BE8F8((s32) (void *)D_0054A900, (s32) (void *)D_003EC300, 3, 0.5f, D_0052DE40);
    func_003332F0(3, 0x1E, 0.75f, D_0052DE44);
}
