#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_pink.h"

void heap_free(s32, s32);
s32 object_work(s32, s32);
extern s32 D_0053479C;

s128 boss_pink_destroy(s32 arg0, s128 unused) {
    BossPink *self;

    self = (BossPink *) object_work(arg0, 0);
    heap_free(self->unk0, D_0053479C);
    heap_free(M2C_FIELD(self, s32 *, 0x4C8), D_0053479C);
    return 0;
}
