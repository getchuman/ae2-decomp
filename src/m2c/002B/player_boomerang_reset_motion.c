#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
void func_0026DA30(s32, s32, s32, s32, f32, f32, f32, s32);

s32 gadget_work(s32);
void player_boomerang_reset_motion(void) {
    s32 p = gadget_work(8);

    M2C_FIELD(p, s32 *, 0x180) = -1;
    func_0026DA30(p, 0, 0, 1, 0.0f, -1.0f, 0.0f, 0);
}
