#include "common.h"
#include "m2c_macros.h"

extern s32 D_003B20A0[];
extern void *D_00535A80;

void func_002F9548(void) {
    if (M2C_MEMBER(D_00535A80, s32 *, 0x74) == 2) {
        M2C_MEMBER(D_00535A80, f32 *, 0x74) = 0.0f;
        M2C_MEMBER(D_00535A80, s32 *, 0x6C) = (s32) (M2C_MEMBER(D_00535A80, s32 *, 0x6C) + (D_003B20A0[0] - M2C_MEMBER(D_00535A80, s32 *, 0x70)));
    }
}
