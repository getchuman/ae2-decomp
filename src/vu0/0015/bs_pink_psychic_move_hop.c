#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
#include "version.h"
s128 bs_place(s32);
s128 func_0013E6B0(s32);
s32 func_0013E748(s32, s128);
void func_0013E848(s32, s128);
s32 func_0013ED58(s32);
s128 direction_between_flat(s128, s128);
s128 player_place(void);
s128 func_0017CB68(s128, s128, s128, f32);

void bs_pink_psychic_move_hop(s32 arg0) {
    s128 to;

    if (M2C_FIELD(arg0, s32 *, 0x81C) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x80C) != 0 && M2C_FIELD(arg0, s32 *, 0x820) == 0) {
            s128 from = bs_place(arg0);

            M2C_FIELD(arg0, s128 *, 0x830) = direction_between_flat(from, player_place());
        } else {
            M2C_FIELD(arg0, s128 *, 0x830) = vec_with_z(0, 1.0f);
        }
    }
    func_0013E748(arg0, vec_scale(M2C_FIELD(arg0, s128 *, 0x830), PER_FRAME(M2C_FIELD(arg0, f32 *, 0x73C))));
    to = vec_normalize(vec_with_y(vec_scale(M2C_FIELD(arg0, s128 *, 0x830), -1.0f), 40.0f));
    func_0013E848(arg0, func_0017CB68(func_0013E6B0(arg0), vec_with_y(0, 1.0f), to, 6.2831851f));
    if (func_0013ED58(arg0) != 0) {
        M2C_FIELD(arg0, f32 *, 0x3C0) *= 1.08f;
    }
}
