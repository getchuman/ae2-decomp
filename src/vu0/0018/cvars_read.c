#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "setting_entries.h"

s32 func_0018D5D0(s128);
s32 pack_file_data(s128, s128);
extern s128 D_004F8430[];
extern s128 D_004F8440[];

void cvars_read(void) {
    s32 f = settings_open(pack_file_data(D_004F8430[0], D_004F8440[0]));

    settings_select(f, 0, 0);
    while (!settings_next()) {
        s128 v = setting_value(NAME("name"));
        s32 p = func_0018D5D0(v);
        if (p != 0) {
            if (M2C_FIELD(p, s32 *, 0x14) == 0) {
                v = setting_value(NAME("val"));
                *M2C_FIELD(p, s32 **, 0x10) = low_word(v);
            } else {
                v = setting_value(NAME("val"));
                *M2C_FIELD(p, f32 **, 0x10) = low_float(v);
            }
        }
    }
    settings_deselect();
    settings_close(f);
}
