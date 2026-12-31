#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "setting_entries.h"
s128 name_from_text(s32);
s32 func_002F9FB8(s32, s32);
void func_002F9FE8(s32);
s32 sprintf(s32, s32, s32, ...);

extern M2C_UNK D_004DA7D0[];
extern M2C_UNK D_00524700[];
extern M2C_UNK D_00535C28[];

static inline s128 setting(s128 name) {
    return (setting_exists(name) != 0) ? setting_value(name) : 0;
}

static inline u8 *element_10(void *base, s32 i) { return (u8 *) (i * 0x10 + (s32) base); }

void func_0031D518(s32 arg0, s32 arg1) {
    char buf[0x10];
    s32 file;
    s32 list;
    s32 i;
    s32 j;

    s128 name;
    s128 value;

    file = func_002F9FB8((s32) D_00524700, arg0);
    list = settings_open(file);
    for (i = 0; i < 0x26; i++) {
        settings_select(list, NAME("categ"), ((s128 *) D_004DA7D0)[i]);
        settings_next();
        for (j = 0; j < 9; j++) {
            sprintf((s32) buf, (s32) D_00535C28, j + 1);
            name = name_from_text((s32) buf);
            value = setting(name);
            M2C_FIELD(element_10((void *) (arg1 + 8), i * 9 + j), f32 *, 0x1B0) = low_float(value);
        }
        settings_deselect();
    }
    settings_close(list);
    func_002F9FE8(file);
}
