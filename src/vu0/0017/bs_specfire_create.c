#include "common.h"
#include "m2c_macros.h"
#include "setting_entries.h"
#include "boss/bs_specfire.h"
#include "script_stack.h"

void bs_common_create(s32, s32, s128, s128, s32);
void bs_set_size(s32, f32);
void bs_effect_start(s32, s128, s128, f32);
/* An inline function between the two is a guess; its real name is unknown. See docs/matching-notes.md. */
static inline void bs_effect_start_inline(s32 a0, s128 a1, s128 a2, f32 a3) { bs_effect_start(a0, a1, a2, a3); }
void func_0017CA68(s32, s32);
s32 boss_settings_open(s128);
void boss_settings_close(s32);
s32 object_work(s32, s32);
void object_delete(s32);

s128 bs_specfire_create(s32 arg0, s128 arg1) {
    s32 temp_s0;
    BsSpecfire *self;
    void *temp_a0;

    self = (BsSpecfire *) object_work(arg0, 0x770);
    temp_a0 = low_word(script_arg(0));
    if (temp_a0 == NULL) {
        goto block_2;
    }
    self->unk740 = (s64) M2C_FIELD(temp_a0, s64 *, 0);
    self->unk748 = (s64) M2C_FIELD(temp_a0, s64 *, 8);
    self->unk750 = (s64) M2C_FIELD(temp_a0, s64 *, 0x10);
    self->unk758 = (s64) M2C_FIELD(temp_a0, s64 *, 0x18);
block_2:
    temp_s0 = boss_settings_open(NAME("fire_param"));
    self->size = low_float(setting_value(NAME("size")));
    self->speed = low_float(setting_value(NAME("speed")));
    self->dmgSphere = low_float(setting_value(NAME("dmgSphere")));
    boss_settings_close(temp_s0);
    bs_common_create((s32) self, arg0, 0, 0, 0);
    bs_set_size((s32) self, self->size);
    func_0017CA68((s32) self + 0x730, 0);
    object_delete(arg0);
    bs_effect_start_inline((s32) self, NAME("bosSptSenko"), 0, 1.0f);
    return 0;
}
