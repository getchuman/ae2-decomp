#include "common.h"
#include "m2c_macros.h"

s32 camera_is_free(void);
s32 func_002711F0(void);
extern s32 D_004D4220[];

s32 func_002C3760(void) {
    s32 self = (s32)D_004D4220;

    if (!camera_is_free() && !func_002711F0() && M2C_FIELD(self, s32 *, 0x510) != 0xA1 && M2C_FIELD(self, s32 *, 0x510) != 0xA5) {
        s32 state = M2C_FIELD(self, s32 *, 0x364);

        if ((u32)state < 4 || state == 7 || state == 8 || state == 9 || state == 0x11 || state == 0x12 || state == 0x32) {
            return 1;
        }
    }
    return 0;
}
