#include "common.h"

void settings_close(s32);
void table_clear(s32);
void func_001D9FA0(void);
extern s32 D_00534FB8;
extern s32 D_00534FC0;

void func_001DA170(void) {
    func_001D9FA0();
    table_clear(D_00534FB8);
    if (D_00534FC0 != -1) {
        settings_close(D_00534FC0);
        D_00534FC0 = -1;
    }
}
