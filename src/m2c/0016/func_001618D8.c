#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_red.h"

s32 object_work(s32, s32);

s32 func_001618D8(BossRed *self) {
    s32 var_v0;
    if (M2C_FIELD(object_work(self->unk740, 0), s32 *, 4) == 5) {
        return 1;
    }
    return M2C_FIELD(object_work(self->unk744, 0), s32 *, 4) == 5;
}
