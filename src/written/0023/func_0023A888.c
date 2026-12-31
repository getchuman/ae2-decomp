#include "common.h"
#include "m2c_macros.h"

s32 pack_file_data(s128, s128);
s32 settings_open(u32);
void settings_close(s32);
s128 setting_value(s128);
void settings_select(s32, s128, s128);
s32 settings_next(void);
void settings_deselect(void);
s32 snprintf(char *, u32, const char *, ...);

extern s128 D_005193D0;
extern s128 D_005193E0;
extern s128 D_005193F0;
extern s128 D_00519400;
extern char D_00535548[];

void func_0023A888(s32 obj) {
    union { s128 raw; char str[16]; } name;
    s128 text;
    s32 id, stream, i;
    s128 *dest = (s128 *) (obj + 0x50);

    id = pack_file_data(D_005193D0, D_005193E0);
    M2C_FIELD(obj, s32 *, 0x1070) = id;
    stream = settings_open(id);
    settings_select(stream, D_005193F0, D_00519400);
    settings_next();
    {
        s128 *buf = &text;

        for (i = 0; i < 256; i++) {
            text = 0;

            snprintf((char *)buf, 16, D_00535548, i);
            name.raw = text;
            *dest++ = setting_value(name.raw);
        }
    }
    settings_deselect();
    settings_close(stream);
}
