#include "script_stack.h"
#include "m2c_macros.h"
#include "setting_entries.h"
#include "boss/bs_pink_hart.h"
#include "vu0.h"
#include "game.h"
#include "version.h"

s32 object_work(s32, s32);
s128 object_position(s32);
s128 object_direction(s32);
s32 boss_settings_open(s128);
void boss_settings_close(s32);
s32 func_001DA978(s32);
void func_0017D390(s32, s32, s128, s128);
void object_delete(s32);
extern Name D_004EF960;
extern Name D_004EF970;

s128 bs_pink_hart_create(s32 arg, s128 unused) {
    BsPinkHart *self = (BsPinkHart *) object_work(arg, 0x3A0);
    s32 handle;
    ScriptStack *s;

    self->unk2A0 = 0x26A1;
    self->unk2A4 = 0x26A2;
    self->unk4 = 0;
    self->unk2E0 = object_position(arg);
    self->unk300 = object_direction(arg);
    self->unk310 = self->unk2E0;
    self->unk2F0 = self->unk300;
    s = D_003B2140[0];
    self->unk324 = low_float(script_arg_of(s, 0));
    self->unk330 = self->unk300;
    self->unk340 = low_float(script_arg_of(s, 1));
    self->unk320 = 0;
    self->unk35C = 140.0f;
    self->unk360 = -0x1.cac082p-7f;
    self->unk34C = low_word(script_arg_of(s, 2));
    self->unk344 = (s32 *)low_word(script_arg_of(s, 3));
    self->unk348 = low_word(script_arg_of(s, 4));
    self->unk364 = 0;
    self->unk358 = low_word(script_arg_of(s, 5));
    self->unk368 = NULL;
    self->unk36C = NULL;

    handle = boss_settings_open(NAME("heartbeam_param"));
    self->waveSpeed = low_float(setting_value(NAME("waveSpeed")));
    self->waveWidth = low_float(setting_value(NAME("waveWidth")));
    self->waveSwing = low_float(setting_value(NAME("waveSwing")));
    self->wavePitch = low_float(setting_value(NAME("wavePitch"))) * self->waveSpeed;
    self->circleSpeed = low_float(setting_value(NAME("circleSpeed")));
    self->circleRad = low_float(setting_value(NAME("circleRad")));
    self->circleSwing = low_float(setting_value(NAME("circleSwing")));
    self->circlePitch = low_float(setting_value(NAME("circlePitch"))) * self->circleSpeed;
    self->showerSpeed = low_float(setting_value(NAME("showerSpeed")));
    self->showerWave = low_float(setting_value(NAME("showerWave"))) * self->showerSpeed;
    self->showerSwing = low_float(setting_value(NAME("showerSwing"))) * self->showerSpeed;
    boss_settings_close(handle);
    self->unk290 = 0x2686;
    switch (self->unk34C) {
    case 0:
        self->unk324 *= self->waveSpeed;
        break;
    case 1:
        self->unk324 *= self->circleSpeed;
        break;
    case 2:
        self->unk324 *= self->showerSpeed;
        self->unk35C /= PER_FRAME(self->showerSpeed);
        self->unk360 *= PER_FRAME(self->showerSpeed);
        self->unk364 = -self->unk360 * self->unk35C * 0.5f;
        break;
    case 4:
        M2C_FIELD(func_001DA978(arg), s32 *, 0x40) = 14;
        break;
    case 3:
        break;
    }
    self->unk330 = vec_scale(self->unk2F0, PER_FRAME(self->unk324));
    func_0017D390(arg, (s32) self + 0x10, D_004EF960.value, D_004EF970.value);
    object_delete(arg);
    return 0;
}
