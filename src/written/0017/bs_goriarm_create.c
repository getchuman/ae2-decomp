#include "script_stack.h"
#include "m2c_macros.h"
#include "setting_entries.h"
#include "boss/bs_goriarm.h"
#include "game.h"
#include "version.h"

s32 object_work(s32, s32);
s32 boss_settings_open(s128);
void boss_settings_close(s32);
void bs_common_create(s32, s32, s128, s128, s32);
void func_0013E850(s32, s128);
void func_0013E848(s32, s128);
void bs_set_size(s32, f32);
void func_0013E858(s32, f32);
void func_0013EF50(s32, s128);
void func_0017CA68(s32, s32);
s128 bs_place(s32);
void func_00180080(s32, s128, s128 *, s128 *, s32, s32);
void func_00180120(s32, s32, s128, s32, s32, f32, f32, f32);

typedef struct {
    s64 data[8];
} Params;

/* Three of the four tables are cleared here. */
typedef struct {
    u8 p0[0x11D8];
    s32 a[24];
    s32 b[24];
    s32 c[24];
    s32 d[24];
} Slots;

s128 bs_goriarm_create(s32 arg, s128 unused) {
    s128 pair[2];
    BsGoriarm *self = (BsGoriarm *) object_work(arg, 0x1700);
    Params *params = (Params *)low_word(script_arg_of(D_003B2140[0], 0));
    s32 handle, i;
    s128 model;

    if (params) {
        M2C_FIELD((s32) self, Params *, 0xA20) = *params;
    }
    handle = boss_settings_open(NAME("arm_param"));
    self->floatY = low_float(setting_value(NAME("floatY")));
    self->chaseTime = FRAMES(low_word(setting_value(NAME("chaseTime"))));
    self->chaseFirst = low_float(setting_value(NAME("chaseFirst")));
    self->chaseBrk = low_float(setting_value(NAME("chaseBrk")));
    self->chaseSpd = low_float(setting_value(NAME("chaseSpd")));
    self->upSpd = low_float(setting_value(NAME("upSpd")));
    self->upAcc = low_float(setting_value(NAME("upAcc")));
    self->fallSpd = low_float(setting_value(NAME("fallSpd")));
    self->floatSpd = low_float(setting_value(NAME("floatSpd")));
    self->searchTime = FRAMES(low_word(setting_value(NAME("searchTime"))));
    self->searchLen = low_float(setting_value(NAME("searchLen")));
    self->catchSpd = low_float(setting_value(NAME("catchSpd")));
    self->catchAcc = low_float(setting_value(NAME("catchAcc")));
    self->catchSphere = low_float(setting_value(NAME("catchSphere")));
    self->rgb = (setting_value(NAME("rgb")));
    self->rgbGrad = (setting_value(NAME("rgbGrad")));
    self->freq = low_float(setting_value(NAME("freq")));
    self->platTime = FRAMES(low_word(setting_value(NAME("platTime"))));
    self->barrierAng = low_float(setting_value(NAME("barrierAng")));
    boss_settings_close(handle);

    if (!self->unkA50) {
        model = NAME("bs_gori_armr");
        self->unk7B0 = NAME("pga_Rarm");
        self->unk7C0 = NAME("pga_Rarm_std");
        self->unk7D0 = NAME("pga_Rarm_std");
        self->unk7E0 = NAME("pga_Rarm_misa");
        self->unk7F0 = NAME("pga_Rarm_pan1");
        self->unk800 = NAME("pga_Rarm_panch");
        self->unk810 = NAME("pga_Rarm_nage0");
        self->unk820 = NAME("pga_Rarm_Rnage");
        self->unk830 = NAME("pga_Rarm_Lnage");
        self->unk840 = NAME("pga_Rarm_nagest");
        self->unk850 = NAME("pga_Rarm_Rtuka");
        self->unk860 = NAME("pga_Rarm_Ltuka");
        self->unk870 = NAME("pga_Rarm_tkami1");
        self->unk880 = NAME("pga_Rarm_tkami2");
        self->unk890 = NAME("pga_Rarm_tkami3");
        self->unk8A0 = NAME("pga_Rarm_nage2");
        self->unk8B0 = NAME("pga_Rarm_kikou");
        self->unk8C0 = NAME("pga_Rarm_down1");
        self->unk8D0 = NAME("pga_Rarm_down2");
        self->unk8E0 = NAME("pga_Rarm_down5");
    } else {
        model = NAME("bs_gori_arml");
        self->unk7B0 = NAME("pga_Larm");
        self->unk7C0 = NAME("pga_Larm_std");
        self->unk7D0 = NAME("pga_Larm_std");
        self->unk7E0 = NAME("pga_Larm_misa");
        self->unk7F0 = NAME("pga_Larm_pan1");
        self->unk800 = NAME("pga_Larm_panch");
        self->unk810 = NAME("pga_Larm_nage0");
        self->unk820 = NAME("pga_Larm_Lnage");
        self->unk830 = NAME("pga_Larm_Rnage");
        self->unk840 = NAME("pga_Larm_nagest");
        self->unk850 = NAME("pga_Larm_Rtuka");
        self->unk860 = NAME("pga_Larm_Ltuka");
        self->unk870 = NAME("pga_Larm_tkami1");
        self->unk880 = NAME("pga_Larm_tkami2");
        self->unk890 = NAME("pga_Larm_tkami3");
        self->unk8A0 = NAME("pga_Larm_nage2");
        self->unk8B0 = NAME("pga_Larm_kikou");
        self->unk8C0 = NAME("pga_Larm_down1");
        self->unk8D0 = NAME("pga_Larm_down2");
        self->unk8E0 = NAME("pga_Larm_down5");
    }

    self->unk9BC = 0x27F3;
    self->unk9C4 = 0x61;
    self->unk9C8 = 0x2644;
    self->unk9CC = 0x27E9;
    self->unk9D0 = 0x63;
    self->unk97C = 0x27A1;
    self->unkA04 = 0x2645;
    self->unk9E4 = 0x2647;
    bs_common_create((s32) self, arg, model, self->unk7B0, (s32) *self->unkA20);
    func_0013E850((s32) self, vec_with_z_in_high((s128) 0, 1.0f));
    func_0013E848((s32) self, vec_with_z_in_high((s128) 0, 1.0f));
    bs_set_size((s32) self, 30.0f);
    func_0013E858((s32) self, 1.5f);
    func_0013EF50((s32) self, NAME("body"));
    self->unkA60 = 0;
    self->unk11A0 = 0;
    self->unk11A4 = 0;
    self->unk11B0 = (s128) 0;
    self->unk11D4 = 0;
    for (i = 0; i < 24; i++) {
        ((Slots *) (s32) self)->a[i] = 0;
        ((Slots *) (s32) self)->b[i] = 0;
        ((Slots *) (s32) self)->d[i] = 0;
    }
    func_0017CA68((s32) self + 0x730, 0);
    bs_common_create((s32) self + 0xA70, 0, 0, 0, (s32) *self->unkA20);
    for (i = 0; i < 2; i++) {
        s128 pos = bs_place((s32) self);
        pair[0] = self->rgb;
        pair[1] = self->rgbGrad;
        func_00180080((s32) self + 0x1360 + i * 0x90, pos, &pair[0], &pair[1], 20, (s32) self + 0x1480 + i * 0x140);
        func_00180120((s32) self + 0x1360 + i * 0x90, 0, 0, -1, 0, 1.0f, 0.0f, self->freq);
    }
    return 0;
}
