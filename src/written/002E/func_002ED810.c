#include "common.h"
#include "t_exp_args.h"
#include "vu0.h"

s32 func_001DABD0(s128, s128, s128, s128);
extern s128 D_005217D0[];
extern s128 D_005217E0[];

void func_002ED810(s32 self, s128 position) {
    s128 saved = position;

    push_t_exp_args(self);
    script_push(vec_only_x(M2C_FIELD(self, f32 *, 0xF0)));
    func_001DABD0(D_005217D0[0], D_005217E0[0], saved, vec_unit_w());
    script_end();
}
