#include "common.h"
#include "m2c_macros.h"

s128 camera_set_eye(s32, s128);
s128 camera_set_look(s32, s128);
extern M2C_UNK D_0046D880[];

void mode_extra_camera_update(void) {
    void *base_D_0046D880 = D_0046D880;
    if (M2C_FIELD(base_D_0046D880, u16 *, 0x38) != 1) {
        return;
    }
    camera_set_eye(M2C_FIELD(base_D_0046D880, s32 *, 0), M2C_FIELD(base_D_0046D880, s128 *, 0x10));
    camera_set_look(M2C_FIELD(base_D_0046D880, s32 *, 0), M2C_FIELD(base_D_0046D880, s128 *, 0x20));
}
