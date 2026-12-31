#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "setting_entries.h"

s32 heap_alloc(s32, s32, s32);
void func_001BA8E8(void);
void func_001BAE28(void);
extern M2C_UNK D_00500DA0[];
extern M2C_UNK D_00500DB0[];
extern M2C_UNK D_00500DC0[];
extern s32 D_0053479C;
extern s32 D_00536468;
extern s32 D_0053646C;
extern s32 D_00536470;
extern s32 D_00536474;

void func_001BAF58(s32 arg0) {
    s32 var_s0;
    s32 var_s1;

    D_00536474 = arg0;
    var_s1 = settings_open(arg0);
    settings_select(var_s1, 0, 0);
    settings_next();
    var_s0 = low_word(setting_value(NAME("monkey_num")));
    D_00536468 = heap_alloc(0x8D0, (s32) (void *)D_00500DA0, D_0053479C);
    D_0053646C = heap_alloc(0x780, (s32) (void *)D_00500DB0, D_0053479C);
    D_00536470 = heap_alloc(var_s0 * 0xC, (s32) (void *)D_00500DC0, D_0053479C);
    func_001BA8E8();
    func_001BAE28();
    settings_deselect();
    settings_close(var_s1);
}
