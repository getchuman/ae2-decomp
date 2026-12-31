#include "common.h"

s32 settings_open(s32);
void settings_close(s32);
void settings_select(s32, s128, s128);
s32 settings_next(void);
void settings_deselect(void);
void func_001BA8C8(void);
void func_001BAE28(void);
extern s32 D_00536474;

void func_001BB020(void) {
    s32 temp_v0;

    temp_v0 = settings_open(D_00536474);
    settings_select(temp_v0, 0, 0);
    settings_next();
    func_001BA8C8();
    func_001BAE28();
    settings_deselect();
    settings_close(temp_v0);
}
