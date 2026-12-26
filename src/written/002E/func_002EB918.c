#include "common.h"
#include "t_exp_args.h"
#include "vu0.h"

s32 func_001DABD0(s128, s128, s128, s128);
extern s128 D_00521790[];
extern s128 D_005217A0[];

s32 func_002EB918(s32 self, s128 position) {
    s128 saved = position;
    s32 result;

    push_t_exp_args(self);
    script_push(vec_only_x(1.0f));
    result = func_001DABD0(D_00521790[0], D_005217A0[0], saved, vec_unit_w());
    script_end();
    return result;
}
