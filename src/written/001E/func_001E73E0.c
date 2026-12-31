#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "objects/minion.h"

void func_001E73E0(Minion *self, s32 arg1, s32 arg2) {
    if (arg1) mat_copy((void *)((s32) self + 0x140), (void *)arg1);
    else mat_identity((void *)((s32) self + 0x140));
    if (arg2) mat_copy((void *)((s32) self + 0x180), (void *)arg2);
    else mat_identity((void *)((s32) self + 0x180));
    self->unk1C0 = 1;
}
