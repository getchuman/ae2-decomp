#include "common.h"
#include "m2c_macros.h"
#include "setting_entries.h"
#include "boss/bs_specnapam.h"
#include "script_stack.h"
#include "version.h"

void bs_common_create(s32, s32, s128, s128, s32);
void func_0013E848(s32, s128);
void bs_set_size(s32, f32);
void bs_effect_start(s32, s128, s128, f32);
void func_0017CA68(s32, s32);
s32 boss_settings_open(s128);
void boss_settings_close(s32);
s32 object_work(s32, s32);
void object_delete(s32);
extern s128 D_004F6B10;
extern s128 D_004F6B20;

s128 bs_specnapam_create(s32 arg0, s128 arg1) {
    s32 temp_s0;
    BsSpecnapam *self;
    void *temp_a0;

    self = (BsSpecnapam *) object_work(arg0, 0xE020);
    temp_a0 = low_word(script_arg(0));
    if (temp_a0 != NULL) {
        self->unk740 = (s64) M2C_FIELD(temp_a0, s64 *, 0);
        self->unk748 = (s64) M2C_FIELD(temp_a0, s64 *, 8);
        self->unk750 = (s64) M2C_FIELD(temp_a0, s64 *, 0x10);
        self->unk758 = (s64) M2C_FIELD(temp_a0, s64 *, 0x18);
    }
    temp_s0 = boss_settings_open(NAME("napam_param"));
    self->size = low_float(setting_value(NAME("size")));
    self->speed = low_float((setting_value(NAME("speed"))));
    self->dmgSphere = low_float((setting_value(NAME("dmgSphere"))));
    self->splitSphere = low_float((setting_value(NAME("splitSphere"))));
    self->splitNum = low_word(setting_value(NAME("splitNum")));
    self->splitJump = low_float((setting_value(NAME("splitJump"))));
    self->splitGrav = low_float((setting_value(NAME("splitGrav"))));
    self->splitDmgTime = FRAMES(low_word(setting_value(NAME("splitDmgTime"))));
    boss_settings_close(temp_s0);
    bs_common_create((s32) self, arg0, D_004F6B10, D_004F6B20, 0);
    func_0013E848((s32) self, vec_with_y((s128) 0, 1.0f));
    bs_set_size((s32) self, self->size);
    bs_effect_start((s32) self, NAME("bosSptNapamBom"), (s128) 0, 2.0f);
    self->unkE010 = 0;
    func_0017CA68((s32) self + 0x730, 0);
    object_delete(arg0);
    return 0;
}
