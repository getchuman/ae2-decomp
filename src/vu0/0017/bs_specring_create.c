#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "setting_entries.h"
#include "boss/bs_specring.h"
#include "script_stack.h"

void bs_common_create(s32, s32, s128, s128, s32);
s128 bs_place(s32);
void func_0013E848(s32, s128);
void bs_set_size(s32, f32);
void bs_effect_start(s32, s128, s128, f32);
void func_0017CA68(s32, s32);
s32 boss_settings_open(s128);
void boss_settings_close(s32);
s32 object_work(s32, s32);
void object_delete(s32);
s32 effect_make(s128, s128);
extern s128 D_004F6C30;
extern s128 D_004F6C40;
extern Name D_004F6C60;

s128 bs_specring_create(s32 arg0, s128 arg1) {
    s32 temp_s0;
    BsSpecring *self;
    void *temp_v0;

    self = (BsSpecring *) object_work(arg0, 0x770);
    temp_v0 = low_word(script_arg(0));
    if (temp_v0 != NULL) {
        self->unk73C = (s32) M2C_FIELD(temp_v0, s32 *, 0);
    }
    temp_s0 = boss_settings_open(NAME("ring_param"));
    self->speed = low_float((setting_value(NAME("speed"))));
    self->rad = low_float(setting_value(NAME("rad")));
    self->width = low_float((setting_value(NAME("width"))));
    self->height = low_float((setting_value(NAME("height"))));
    self->fallSpd = low_float((setting_value(NAME("fallSpd"))));
    self->shrinkSpd = low_float((setting_value(NAME("shrinkSpd"))));
    self->shrinkWait = FRAMES(low_word(setting_value(NAME("shrinkWait"))));
    boss_settings_close(temp_s0);
    self->unk75C = (f32) self->rad;
    self->unk760 = (f32) 2.8f;
    func_0017CA68((s32) self + 0x730, 0);
    bs_common_create((s32) self, arg0, D_004F6C30, D_004F6C40, 0);
    func_0013E848((s32) self, vec_with_y((s128) 0, 1.0f));
    bs_set_size((s32) self, self->rad);
    bs_effect_start((s32) self, NAME("bosSptRing2"), (s128) 0, self->unk760);
    effect_make(D_004F6C60.value, bs_place((s32) self));
    object_delete(arg0);
    return 0;
}
