#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "setting_entries.h"
#include "boss/boss_white.h"
void boss_common_create(s32, s32, s128, s128);
void func_00137848(s32, s32, s128);
void func_001384F8(s32, s128);
void boss_set_size(s32, f32);
static inline void boss_set_size_inline(s32 a0, f32 a1) { boss_set_size(a0, a1); }
void boss_put_on_ground(s32);
void func_0013B2E8(s32, s32, s128, f32, f32, f32);
static inline void func_0013B2E8_inline(s32 a0, s32 a1, s128 a2, f32 a3, f32 a4, f32 a5) { func_0013B2E8(a0, a1, a2, a3, a4, a5); }
void func_0013B5F8(s32, f32, f32);
static inline void func_0013B5F8_inline(s32 a0, f32 a1, f32 a2) { func_0013B5F8(a0, a1, a2); }
void func_0013C1C8(s32, s128, s128, s32, s128, s128, s32);
void func_00158BA8(s32);
s32 boss_settings_open(s128);
void boss_settings_close(s32);
s32 heap_alloc(s32, s32, s32);
s32 object_work(s32, s32);

extern M2C_UNK D_004F11D0[];
extern s32 D_0053479C;

static inline s128 setting_value_inline(s128 a0) {
    return setting_value(a0);
}

static inline void boss_common_create_inline(s32 a0, s32 a1, s128 a2, s128 a3) {
    boss_common_create(a0, a1, a2, a3);
}

static inline s32 heap_alloc_inline(s32 a0, s32 a1, s32 a2) {
    return heap_alloc(a0, a1, a2);
}

static inline s32 object_work_inline(s32 a0, s32 a1) {
    return object_work(a0, a1);
}
extern Name D_004F11F0;
extern Name D_004F1200;
extern Name D_004F1210;
extern Name D_004F1220;
extern Name D_004F1230;
extern Name D_004F1240;
extern Name D_004F1250;
extern Name D_004F1260;
extern Name D_004F1270;
extern Name D_004F1280;
extern Name D_004F1290;
extern Name D_004F12A0;
extern Name D_004F12B0;
extern Name D_004F12C0;
extern Name D_004F12D0;
extern Name D_004F12E0;
extern Name D_004F12F0;
extern Name D_004F1300;
extern Name D_004F1310;
extern Name D_004F1320;
extern Name D_004F1330;
extern Name D_004F1340;
extern Name D_004F1350;
extern Name D_004F1360;

s128 boss_white_create(s32 arg0, s128 arg1) {
    f32 tmp47;
    s32 tmp69;
    s128 tmp53;
    f32 tmp92_7;
    f32 tmp76;
    f32 tmp92;
    s32 tmp96;
    s32 arg0_ = arg0;
    s128 tmp88;
    s128 tmp30;
    s128 tmp44;
    BossWhite *self;
    s128 tmp50;
    f32 tmp16;
    u32 temp_s1;
    void * temp_v0;

    self = (BossWhite *) object_work_inline(arg0_, 0x450);
    temp_s1 = boss_settings_open(NAME("white_param"));
    tmp92 = low_float(setting_value_inline(NAME("camMainRad")));
    self->camMainRad = tmp92;
    self->camMainHi = low_float(setting_value(NAME("camMainHi")));
    tmp30 = setting_value_inline(NAME("flowAng"));
    self->flowAng = low_float((tmp30));
    self->flowR0 = (low_float((setting_value(NAME("flowR0")))));
    self->flowR1 = low_float((setting_value(NAME("flowR1"))));
    self->flowH0 = low_float((setting_value(NAME("flowH0"))));
    self->flowH1 = low_float((setting_value_inline(NAME("flowH1"))));
    tmp30 = setting_value_inline(NAME("jumpSpd"));
    self->jumpSpd = low_float((tmp30));
    self->jumpGrav = low_float((setting_value(NAME("jumpGrav"))));
    self->escSpeed = low_float((setting_value(NAME("escSpeed"))));
    self->escLow = low_float((setting_value_inline(NAME("escLow"))));
    self->escBrk = low_float((setting_value(NAME("escBrk"))));
    tmp47 = low_float((setting_value(NAME("escLen"))));
    self->escLen = tmp47;
    tmp53 = setting_value(NAME("escAngSpd"));
    tmp92_7 = low_float((tmp53));
    self->escAngSpd = (tmp92_7);
    self->escAccInt = FRAMES(low_word(setting_value_inline(NAME("escAccInt"))));
    tmp88 = setting_value(NAME("missileInt"));
    self->missileInt = FRAMES(low_word(tmp88));
    tmp96 = low_word(setting_value(NAME("missileRate")));
    self->missileRate = tmp96;
    tmp69 = low_word(setting_value(NAME("bombInt")));
    self->bombInt = FRAMES(tmp69);
    self->bombRate = low_word(setting_value(NAME("bombRate")));
    tmp44 = setting_value(NAME("afterDmg"));
    self->afterDmg = low_word(tmp44);
    boss_settings_close(temp_s1);
    self->unk60 = NAME("bs_wht_std3");
    self->unk70 = NAME("bs_wht_std1");
    self->unk80 = NAME("bs_wht_std2");
    self->unk90 = NAME("bs_wht_std5");
    self->unkA0 = NAME("bs_wht_std4");
    self->unkB0 = NAME("bs_wht_bowstd");
    self->unkC0 = NAME("bs_wht_wlksta");
    self->unkD0 = NAME("bs_wht_wlksta2");
    self->unkE0 = NAME("bs_wht_wlk");
    self->unkF0 = NAME("bs_wht_bowwlk");
    self->unk100 = NAME("bs_wht_Rrot");
    self->unk110 = NAME("bs_wht_Lrot");
    self->unk120 = NAME("bs_wht_dmg");
    self->unk180 = NAME("bs_wht_bow1");
    self->unk190 = NAME("bs_wht_fop1");
    self->unk1A0 = NAME("bs_wht_ton1");
    self->unk1B0 = NAME("bs_wht_bow2");
    self->unk1C0 = NAME("bs_wht_bow3");
    self->unk1D0 = NAME("bs_wht_fop2");
    self->unk1E0 = NAME("bs_wht_fop3");
    self->unk1F0 = NAME("bs_wht_fopstp");
    self->unk200 = NAME("bs_wht_tan");
    self->unk210 = NAME("bs_wht_tan3");
    self->unk220 = NAME("bs_wht_ton2");
    self->unk230 = NAME("bs_wht_ton3");
    self->unk240 = NAME("bs_wht_ton4");
    self->unk250 = NAME("bs_wht_chak");
    self->unk260 = NAME("bs_wht_frafra");
    self->unk270 = NAME("bs_wht_biku");
    self->unk280 = NAME("bs_wht_biku2");
    self->unk290 = NAME("bs_wht_nigeru");
    self->unk2A0 = NAME("bs_wht_nigelook");
    self->unk2B0 = NAME("bs_wht_nigelok2");
    self->unk2C0 = NAME("ps_missile_b");
    self->unk2D0 = NAME("ps_bomb_b");
    self->unk2E0 = NAME("bs_wht_ko1");
    self->unk2F0 = NAME("bs_wht_ko2");
    self->unk300 = NAME("bs_wht_ko3");
    self->unk310 = NAME("bs_wht_bnn1");
    self->unk320 = NAME("bs_wht_bnn2");
    self->unk340 = 0x26C1;
    self->unk344 = 0x26C2;
    self->unk34C = 0x26C4;
    self->unk348 = 0x26C3;
    self->unk350 = 0x26C5;
    self->unk358 = 0x26C8;
    self->unk35C = 0x26C9;
    self->unk360 = 0x26D4;
    self->unk368 = 0x26D1;
    self->unk36C = 0x26D2;
    self->unk370 = 0x26D3;
    self->unk364 = 0x26D5;
    self->unk374 = 0x26D5;
    self->unk378 = 0x26D6;
    self->unk37C = 0x26D7;
    self->unk380 = 0x26D8;
    self->unk384 = 0x26E0;
    self->unk388 = 0x26E2;
    self->unk38C = 0x26C3;
    self->unk390 = 0x26E5;
    self->unk394 = 0x26E7;
    self->unk398 = 0x26E1;
    self->unk3D8 = 0x171;
    temp_v0 = heap_alloc_inline(0x21D0, (s32) (void *)D_004F11D0, D_0053479C);
    self->unk0 = temp_v0;
    boss_common_create_inline(temp_v0, arg0_, NAME("bs_white"), self->unk70);
    func_001384F8(temp_v0, vec_set(1.5f, 1.5f, 1.5f, 0.0f));
    boss_set_size_inline(temp_v0, 10.0f);
    boss_put_on_ground(temp_v0);
    func_0013C1C8(temp_v0, D_004F11F0.value, D_004F1200.value, 0, D_004F1210.value, D_004F1220.value, 1);
    func_0013C1C8(temp_v0, D_004F1230.value, D_004F1240.value, 0, D_004F1250.value, D_004F1260.value, 0);
    func_0013C1C8(temp_v0, D_004F1270.value, D_004F1280.value, 0, D_004F1290.value, D_004F12A0.value, 0);
    func_0013C1C8(temp_v0, D_004F12B0.value, D_004F12C0.value, 0, D_004F12D0.value, D_004F12E0.value, 1);
    func_0013C1C8(temp_v0, D_004F12F0.value, D_004F1300.value, 0, D_004F1310.value, D_004F1320.value, 1);
    func_0013C1C8(temp_v0, D_004F1330.value, D_004F1340.value, 0, D_004F1350.value, D_004F1360.value, 1);
    self->unk400 = (s128) 0;
    self->unk410 = 0;
    self->unk8 = 0;
    self->unk4 = 1;
    self->unk418 = 1;
    self->unk41C = 1;
    self->unk414 = 0;
    self->unk3FC = 0;
    self->unk440 = 0;
    self->unk444 = 1;
    func_00137848(temp_v0, temp_v0 + 0x60, NAME("pipo"));
    func_00137848(temp_v0, temp_v0 + 0x80, NAME("pipo2"));
    func_0013B2E8_inline(temp_v0, 4, (s128) 0, 0.0f, self->camMainRad, self->camMainHi);
    func_0013B5F8_inline(temp_v0, 50.0f, 100.0f);
    func_00158BA8((s32) self);
    return 0;
}
