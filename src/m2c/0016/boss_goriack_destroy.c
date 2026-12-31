#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_goriack.h"

void heap_free(s32, s32);
s32 object_work(s32, s32);
extern s32 D_0053479C;

s128 boss_goriack_destroy(s32 arg0, s128 unused) {
    s32 temp_v0_2;
    BossGoriack *self;

    self = (BossGoriack *) object_work(arg0, 0);
    temp_v0_2 = self->unk16D0;
    if (temp_v0_2 != 0) {
        heap_free(temp_v0_2, D_0053479C);
    }
    heap_free(self->unk0, D_0053479C);
    return 0;
}
