#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void func_001C2AE8(s32 arg0, f32 fparg0) {
    if (M2C_FIELD(arg0, s32 *, 0xA0) == 0) {
        if (fparg0 > 0.0f) {
            M2C_FIELD(arg0, s32 *, 0xA0) = -FRAMES_DOWN(0x2D);
            return;
        }
        M2C_FIELD(arg0, s32 *, 0xA0) = FRAMES_DOWN(0x2D);
    }
}
