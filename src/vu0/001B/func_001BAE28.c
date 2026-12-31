#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "setting_entries.h"

extern s128 D_00500D70[];
extern s128 D_00500D80[];
s32 func_001BAB78(s32);
void func_001BAD70(void);
s32 memset(s32, s32, s32);
extern s32 D_00536468;
extern s32 D_0053646C;
extern s32 D_00536470;

void func_001BAE28(void) {
    s32 n = low_word(setting_value(NAME("monkey_num")));
    s32 p;

    memset(D_00536468, 0, 0x8D0);
    memset(D_0053646C, 0, 0x780);
    memset(D_00536470, 0, n * 0xC);
    p = D_00536470;
    while (!settings_next()) {
        s128 k = setting_value(NAME("class"));
        if (vec_equal(k, D_00500D70[0])) {
            p += M2C_FIELD(func_001BAB78(p), s32 *, 0x20) * 0xC;
        } else if (vec_equal(k, D_00500D80[0])) {
            func_001BAD70();
        }
    }
}
