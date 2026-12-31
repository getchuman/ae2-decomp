#include "common.h"
#include "m2c_macros.h"
#include "boss/boss_pink.h"

void func_0014E830(s32, s32, s32);

void boss_pink_plates_init(BossPink *self) {
    s32 var_v1;
    void *var_v0;

    var_v1 = 0xB;
    var_v0 = (s32) self + 0x56C;
    do {
        var_v1 -= 1;
        M2C_FIELD(var_v0, s32 *, -0x90) = 0;
        M2C_FIELD(var_v0, s32 *, -0x60) = -1;
        M2C_FIELD(var_v0, s32 *, -0x30) = -1;
        M2C_FIELD(var_v0, s32 *, 0) = 0;
        var_v0 += 4;
    } while (var_v1 >= 0);
    func_0014E830((s32) self, 0, 1);
    func_0014E830((s32) self, 6, 1);
    self->unk59C = 0;
    self->unk5A0 = 0;
}
