#include "script_stack.h"
#include "m2c_macros.h"
#include "setting_entries.h"
#include "boss/bs_bakudancer.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

void bs_common_create(s32, s32, s128, s128, s32);
void bs_set_size(s32, f32);
void func_0013E708(s32, s128);
void bs_set_place(s32, s128);
void func_0013E9D8(s32, s128, s32, s32);
void boss_prizes_read(s32, s128);
void func_0017CA68(s32, s32);
s32 boss_settings_open(s128);
void boss_settings_close(s32);
s32 object_work(s32, s32);
void object_set_flags(s32, s32);
s128 object_position(s32);
void object_delete(s32);
void object_remove(s32);

s128 bs_bakudancer_create(s32 arg, s128 unused) {
    BsBakudancer *self = (BsBakudancer *) object_work(arg, 0x8E0);
    s32 handle;
    s128 initial;
    ScriptStack *s;
    s32 owner;

    object_set_flags(arg, 2);
    object_delete(arg);
    handle = boss_settings_open(NAME("baku_param"));
    self->liftSpd = low_float(setting_value(NAME("liftSpd")));
    self->wlkSpd = low_float(setting_value(NAME("wlkSpd")));
    self->runSpd = low_float(setting_value(NAME("runSpd")));
    self->wlkFwd = low_float(setting_value(NAME("wlkFwd")));
    self->runFwd = low_float(setting_value(NAME("runFwd")));
    self->chaseDist = low_float(setting_value(NAME("chaseDist")));
    self->bombDist = low_float(setting_value(NAME("bombDist")));
    self->idleTime = FRAMES(low_word(setting_value(NAME("idleTime"))));
    self->bombTime = FRAMES(low_word(setting_value(NAME("bombTime"))));
    self->bombTime2 = FRAMES(low_word(setting_value(NAME("bombTime2"))));
    self->freezeTime = FRAMES(low_word(setting_value(NAME("freezeTime"))));
    self->damageSphere = low_float(setting_value(NAME("damageSphere")));
    boss_settings_close(handle);

    self->unk770 = initial = NAME("zk_bd2_ida");
    self->unk780 = NAME("zk_bd2_lpb");
    self->unk790 = NAME("zk_bd2_lpc");
    self->unk83C = 0x26A3;
    self->unk868 = 0;
    self->unk894 = NULL;
    s = D_003B2140[0];
    self->unk880 = (s32 *)low_word(script_arg_of(s, 0));
    self->unk884 = 0;
    owner = *self->unk880;
    self->unk888 = (s32 *)low_word(script_arg_of(s, 1));
    self->unk88C = low_word(script_arg_of(s, 2));
    self->unk890 = low_word(script_arg_of(s, 3));
    self->unk898 = -1;

    bs_common_create((s32) self, arg, NAME("bs_pink_baku"), initial, owner);
    bs_set_size((s32) self, 0x1.7ffffep+2f);
    func_0013E708((s32) self, pcpyld_0b(pextlw_a0(10.0f)));
    func_0013E9D8((s32) self, self->unk770, -1, 0);
    if ((s32)self->unk888) {
        bs_set_place((s32) self, vec_add(object_position((s32)self->unk888), pcpyld_0b(pextlw_a0(5.0f))));
    }
    boss_prizes_read((s32) self + 0x8B0, NAME("bisc_param"));
    if (self->unk890 != -1) {
        func_0017CA68((s32) self + 0x730, 0);
    } else if ((s32)self->unk888) {
        func_0017CA68((s32) self + 0x730, 3);
    } else {
        object_remove(arg);
    }
    return 0;
}
