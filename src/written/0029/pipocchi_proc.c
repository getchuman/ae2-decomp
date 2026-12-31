#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void camera_shake(f32, f32, f32, s32);
s32 effect_make(s128, s128);
void pipocchi_update(s32);
void pipocchi_step(s32);
void pipocchi_draw(s32);

extern M2C_UNK D_0051EA80[];
extern M2C_UNK D_005DF470[];

s128 pipocchi_proc(s32 arg0, s32 arg1, s128 arg2) {
    void *state = D_005DF470;
    switch (arg1) {
    case 4:
        pipocchi_draw((s32) state);
        break;
    case 7:
        pipocchi_update((s32) state);
        break;
    case 5:
        pipocchi_step((s32) state);
        break;
    case 8:
        effect_make(M2C_FIELD((void *)D_0051EA80, s128 *, 0), M2C_FIELD(state, s128 *, 0x60));
        camera_shake(10.0f, 10.0f, 0.0f, 0xA);
        /* fallthrough */
    case 2:
        M2C_FIELD(state, s32 *, 0x50) = 0;
        M2C_FIELD(state, s32 *, 0x3C) = 0;
        break;
    }
    return 0;
}
