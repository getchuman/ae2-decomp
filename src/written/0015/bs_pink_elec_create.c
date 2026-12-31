#include "common.h"
#include "m2c_macros.h"
#include "setting_entries.h"
#include "boss/bs_pink_elec.h"

void bs_common_create(s32, s32, s128, s128, s32);
void func_0013E858(s32, f32);
void bs_set_size(s32, f32);
void func_0017CA68(s32, s32);
s32 boss_settings_open(s128);
void boss_settings_close(s32);
s32 object_work(s32, s32);
s32 func_001DA978(s32);
void object_delete(s32);
s32 effect_make_turned(s128, s128, s128, f32);


s128 bs_pink_elec_create(s32 arg0, s128 arg1) {
    f32 width;
    /* Matching devices: pin packed vector components to preserve register
     * allocation and keep the two stores in their original order. */
    register s32 id __asm__("$10");
    register s32 mode __asm__("$9");
    s128 zero;
    s128 zeroHigh;
    BsPinkElec *self;
    s32 handle;

    self = (BsPinkElec *) object_work(arg0, 0x870);
    handle = boss_settings_open(NAME("electric_param"));
    self->size = low_float(setting_value(NAME("size")));
    self->length = low_float(setting_value(NAME("length")));
    self->speed = low_float(setting_value(NAME("speed")));
    self->ltngSpd = low_float(setting_value(NAME("ltngSpd")));
    self->freq = low_float(setting_value(NAME("freq")));
    self->rgb = setting_value(NAME("rgb"));
    self->rgbGrad = setting_value(NAME("rgbGrad"));
    boss_settings_close(handle);
    id = 0x1C9;
    self->unk82C = id;
    width = self->length;
    mode = 0x2686;
    self->unk800 = mode;
    zero = 0;
    zeroHigh = pcpyud(zero, zero);
    {
        register s128 r __asm__("$6");
        register s128 q __asm__("$2");
        s128 right;
        register s128 left __asm__("$7");
        s128 lo;
        register s128 lo2 __asm__("$3");
        register s128 hir __asm__("$8");
        register s128 hiq __asm__("$7");
        r = pcpyld(zeroHigh, prot3w(pextlw(width * 0.5f, zero)));
        lo = pextlw(-5.999999523162842f, r);
        hir = pcpyud(r, r);
        right = pcpyld(hir, lo);
        q = pcpyld(zeroHigh, prot3w(pextlw(-width * 0.5f, zero)));
        lo2 = pextlw(-5.999999523162842f, q);
        hiq = pcpyud(q, q);
        left = pcpyld(hiq, lo2);
        __asm__("" : "+r"(left));
        M2C_FIELD((s32) self, volatile s128 *, 0x850) = left;

        M2C_FIELD((s32) self, volatile s128 *, 0x860) = right;
    }
    func_0017CA68((s32) self + 0x730, 0);
    bs_common_create((s32) self, arg0, (s128) 0, (s128) 0, 0);
    func_0013E858((s32) self, 1.0f);
    bs_set_size((s32) self, self->size);
    self->unk3D0 = effect_make_turned(NAME("bosPnk_dengeki4"), self->unk10, self->unk60, 1.0f);
    M2C_FIELD(func_001DA978(arg0), s32 *, 0x40) = 0xE;
    object_delete(arg0);
    return 0;
}
