#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "boss/boss_pink.h"
#include "setting_entries.h"

s32 boss_settings_open();
M2C_UNK boss_settings_close();
M2C_UNK settings_copy();
void *heap_alloc();
extern M2C_UNK D_004EF7C0[];
extern M2C_UNK D_004EF7E0[];
extern s32 D_0053479C;

void boss_pink_elec_read(BossPink *self) {
    u8 sp[0x1000];
    s8 *var_a1;
    f32 temp_f0;
    f32 temp_f1;
    s128 temp_v0;
    s32 temp_s0;
    s32 temp_s2;
    s32 var_a0;
    void *temp_v0_2;
    void *var_v1;

    temp_s2 = boss_settings_open(M2C_FIELD((void *) D_004EF7C0, s128 *, 0));
    temp_s0 = low_word(setting_value(NAME("num")));
    self->unk4C8 = heap_alloc(temp_s0 * 8, (void *) D_004EF7E0, D_0053479C);
    settings_copy(sp, 0x80);
    var_a0 = 0;
    if (temp_s0 > 0) {
        var_a1 = sp + 0x70;
        var_a0 = temp_s0;
        var_v1 = self->unk4C8;
        do {
            temp_v0 = M2C_FIELD(var_a1, s128 *, 0);
            temp_f1 = low_float(temp_v0);
            var_a0 -= 1;
            temp_f0 = low_float(prot3w(temp_v0));
            var_a1 = (s8 *) (((s8 *) var_a1) + 0x20);
            M2C_FIELD(var_v1, s32 *, 0) = (s32) temp_f1;
            M2C_FIELD(var_v1, s32 *, 4) = (s32) temp_f0;
            var_v1 += 8;
        } while (var_a0 != 0);
        var_a0 = temp_s0;
    }
    temp_v0_2 = ((u8 *) (var_a0 * 8)) + ((s32) self->unk4C8);
    M2C_FIELD(temp_v0_2, s32 *, 0) = 0;
    M2C_FIELD(temp_v0_2, s32 *, 4) = 0;
    boss_settings_close(temp_s2);
}
