#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"
#include "settings.h"
#include "game.h"
#include "version.h"
void boss_prizes_read(s32, s128);
void bs_common_create(s32, s32, s128, s128, s32);
void func_0013E708(s32, s128);
void bs_set_size(s32, f32);
void func_0013E9D8(s32, s128, s32, s32);
void func_0017CA68(s32, s32);
s32 boss_settings_open(s128);
void boss_settings_close(s32);
s128 setting_value(s128);
void object_set_flags(s32, s32);
s32 object_work(s32, s32);
void object_delete(s32);

extern s128 D_004F7020;
extern s128 D_004F7030;
extern s128 D_004F7040;
extern s128 D_004F7050;
extern s128 D_004F7060;
extern s128 D_004F7070;
extern s128 D_004F7080;
extern s128 D_004F7090;
extern s128 D_004F70A0;
extern s128 D_004F70B0;
extern s128 D_004F70C0;
extern s128 D_004F70D0;
extern s128 D_004F70E0;
extern s128 D_004F70F0;
extern s128 D_004F7100;
extern s128 D_004F7110;
extern s128 D_004F7120;
extern s128 D_004F7130;
extern s128 D_004F7140;
extern s128 D_004F7150;
extern s128 D_004F7160;
extern s128 D_004F7170;
extern s128 D_004F7180;
extern s128 D_004F7190;
extern s128 D_004F71A0;
extern s128 D_004F71B0;
extern s128 D_004F71C0;
extern s128 D_004F71D0;
extern s128 D_004F71E0;
extern s128 D_004F71F0;
extern s128 D_004F7200;

static inline s128 script_argument(s32 i) {
    return D_003B20A0.script->stack[i + D_003B20A0.script->saved[D_003B20A0.script->depth - 1]];
}

static inline s128 stack_argument(ScriptStack *script, s32 i) {
    return script->stack[i + script->saved[script->depth - 1]];
}

s128 bs_zako_create(s32 arg0, s128 arg1) {
    s32 temp_s1;
    s32 temp_s2;

    temp_s2 = object_work(arg0, 0x910);
    object_set_flags(arg0, 2);
    object_delete(arg0);
    temp_s1 = boss_settings_open(script_argument(0));
    M2C_FIELD(temp_s2, s128 *, 0x740) = setting_value(D_004F7020);
    M2C_FIELD(temp_s2, s128 *, 0x750) = setting_value(D_004F7030);
    M2C_FIELD(temp_s2, s128 *, 0x760) = setting_value(D_004F7040);
    M2C_FIELD(temp_s2, s128 *, 0x770) = setting_value(D_004F7050);
    M2C_FIELD(temp_s2, s128 *, 0x780) = setting_value(D_004F7060);
    M2C_FIELD(temp_s2, s128 *, 0x790) = setting_value(D_004F7070);
    M2C_FIELD(temp_s2, s128 *, 0x7A0) = setting_value(D_004F7080);
    M2C_FIELD(temp_s2, s128 *, 0x7B0) = setting_value(D_004F7090);
    M2C_FIELD(temp_s2, s128 *, 0x7C0) = setting_value(D_004F70A0);
    M2C_FIELD(temp_s2, s128 *, 0x7D0) = setting_value(D_004F70B0);
    M2C_FIELD(temp_s2, s128 *, 0x7E0) = setting_value(D_004F70C0);
    M2C_FIELD(temp_s2, s128 *, 0x7F0) = setting_value(D_004F70D0);
    M2C_FIELD(temp_s2, f32 *, 0x800) = low_float(setting_value(D_004F70E0));
    M2C_FIELD(temp_s2, s128 *, 0x810) = setting_value(D_004F70F0);
    M2C_FIELD(temp_s2, f32 *, 0x820) = low_float((setting_value(D_004F7100)));
    M2C_FIELD(temp_s2, f32 *, 0x824) = low_float((setting_value(D_004F7110)));
    M2C_FIELD(temp_s2, f32 *, 0x828) = low_float((setting_value(D_004F7120)));
    M2C_FIELD(temp_s2, f32 *, 0x82C) = low_float((setting_value(D_004F7130)));
    M2C_FIELD(temp_s2, f32 *, 0x830) = low_float((setting_value(D_004F7140)));
    M2C_FIELD(temp_s2, f32 *, 0x834) = low_float((setting_value(D_004F7150)));
    M2C_FIELD(temp_s2, f32 *, 0x838) = low_float((setting_value(D_004F7160)));
    M2C_FIELD(temp_s2, s32 *, 0x83C) = FRAMES(low_word(setting_value(D_004F7170)));
    M2C_FIELD(temp_s2, s32 *, 0x840) = FRAMES(low_word(setting_value(D_004F7180)));
    M2C_FIELD(temp_s2, s32 *, 0x844) = low_word(setting_value(D_004F7190));
    M2C_FIELD(temp_s2, s32 *, 0x848) = FRAMES(low_word(setting_value(D_004F71A0)));
    M2C_FIELD(temp_s2, s128 *, 0x850) = setting_value(D_004F71B0);
    M2C_FIELD(temp_s2, s128 *, 0x860) = setting_value(D_004F71C0);
    M2C_FIELD(temp_s2, s128 *, 0x870) = setting_value(D_004F71D0);
    M2C_FIELD(temp_s2, s128 *, 0x880) = setting_value(D_004F71E0);
    M2C_FIELD(temp_s2, s128 *, 0x890) = setting_value(D_004F71F0);
    boss_settings_close(temp_s1);
    {
        ScriptStack *script = (void*) D_003B20A0.script;

    M2C_FIELD(temp_s2, s32 *, 0x8D0) = 0;
    M2C_FIELD(temp_s2, s128 *, 0x8A0) = stack_argument(script, 1);
    M2C_FIELD(temp_s2, s32 *, 0x8D4) = 0;
    }
    M2C_FIELD(temp_s2, s32 *, 0x8D8) = random_below(0x12C);
    if (vec_is_nonzero(M2C_FIELD(temp_s2, s128 *, 0x8A0)) != 0) {
        func_0017CA68(temp_s2 + 0x730, 0);
    } else {
        func_0017CA68(temp_s2 + 0x730, 1);
    }
    bs_common_create(temp_s2, arg0, M2C_FIELD(temp_s2, s128 *, 0x740), M2C_FIELD(temp_s2, s128 *, 0x780), 0);
    bs_set_size(temp_s2, M2C_FIELD(temp_s2, f32 *, 0x800));
    func_0013E708(temp_s2, M2C_FIELD(temp_s2, s128 *, 0x810));
    func_0013E9D8(temp_s2, M2C_FIELD(temp_s2, s128 *, 0x750), -1, 0);
    boss_prizes_read(temp_s2 + 0x8DC, D_004F7200);
    return 0;
}
