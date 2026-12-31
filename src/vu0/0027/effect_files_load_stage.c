#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "setting_entries.h"

s32 mode_current(void);
s32 func_001DA648(void);
s32 sprintf(s32, s32, ...);
s32 strncmp(s32, s32, s32);
extern s128 D_0051DF80[];
extern s128 D_0051DF90[];
extern M2C_UNK D_003B02A0[];
extern M2C_UNK D_0051DF50[];
extern M2C_UNK D_00535848[];
extern M2C_UNK D_0051DFB0[];
extern M2C_UNK D_0051DFE8[];

void effect_files_load_stage(s32 arg0) {
    u8 dir[0xC0];
    u8 path[0x80];
    VecUnion name;
    s32 p = (s32) D_003B02A0 + arg0 * 0x40;

    if (arg0 != 0 && mode_current() != 0x10) {
        sprintf((s32) dir, (s32) D_0051DF50, p + 0x10);
        settings_select(func_001DA648(), D_0051DF80[0], D_0051DF90[0]);
        while (!settings_next()) {
            name.v = setting_value(NAME("name"));
            if (strncmp((s32) &name, (s32) D_00535848, 3) == 0) {
                sprintf((s32) path, (s32) D_0051DFB0, (s32) &name, (s32) &name);
            } else {
                sprintf((s32) path, (s32) D_0051DFE8, (s32) dir, (s32) &name);
            }
        }
        settings_deselect();
    }
}
