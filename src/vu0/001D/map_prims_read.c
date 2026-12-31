#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "setting_entries.h"

void func_001DB170(void);
void func_001DB7B0(s32);
void table_add(s32, s128, s32);
extern s32 D_00536550;
extern s32 D_00536554;
extern s32 D_00536558;

void map_prims_read(s32 arg0) {
    s32 h;
    s32 *o;
    func_001DB170();
    if (arg0 == 0) return;
    h = settings_open(arg0);
    settings_select(h, 0, 0);
    while (settings_next() == 0) {
        o = (s32 *) D_00536550;
        D_00536550 = *o;
        *o = D_00536554;
        D_00536554 = (s32) o;
        M2C_FIELD(o, s32 *, 0x2C) = 0;
        M2C_FIELD(o, s128 *, 0x10) = setting_value(NAME("name"));
        M2C_FIELD(o, s32 *, 0x20) = low_word(setting_value(NAME("prim")));
        M2C_FIELD(o, s32 *, 0x24) = low_word(setting_value(NAME("attr")));
        M2C_FIELD(o, s32 *, 0x28) = M2C_FIELD(o, s32 *, 0x24) != 0;
        M2C_FIELD(o, s128 *, 0x30) = setting_value(NAME("pos"));
        M2C_FIELD(o, s128 *, 0x40) = setting_value(NAME("rot"));
        M2C_FIELD(o, s128 *, 0x50) = setting_value(NAME("scl"));
        func_001DB7B0((s32) o);
        table_add(D_00536558, M2C_FIELD(o, s128 *, 0x10), (s32) o);
    }
    settings_deselect();
    settings_close(h);
}
