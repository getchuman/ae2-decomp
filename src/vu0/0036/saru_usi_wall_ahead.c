#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "objects/saru_usi.h"

s32 func_001D2D68(s128, s128, s32, s32);

s32 saru_usi_wall_ahead(SaruUsi *self) {
    u8 sp[0x20];
    s128 temp_a0;
    s128 temp_v0;

    temp_v0 = (s128) 0;
    temp_a0 = vec_add(self->unk140.v, vec_with_y(temp_v0, 5.0f));
    return func_001D2D68(temp_a0, vec_add(temp_a0, vec_scale(self->unk150.v, 20.0f)), (s32) sp, (s32) (sp + 0x10));
}
