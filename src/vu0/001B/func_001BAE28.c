#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

extern s128 D_00500D50[];
extern s128 D_00500D60[];
extern s128 D_00500D70[];
extern s128 D_00500D80[];
s128 func_0019F128(s128);
s32 func_0019F340(void);
s32 func_001BAB78(s32);
void func_001BAD70(void);
s32 func_00392EC4(s32, s32, s32);
extern s32 D_00536468;
extern s32 D_0053646C;
extern s32 D_00536470;

void func_001BAE28(void) {
    s32 n = low_word(func_0019F128(D_00500D50[0]));
    s32 p;

    func_00392EC4(D_00536468, 0, 0x8D0);
    func_00392EC4(D_0053646C, 0, 0x780);
    func_00392EC4(D_00536470, 0, n * 0xC);
    p = D_00536470;
    while (!func_0019F340()) {
        s128 k = func_0019F128(D_00500D60[0]);
        if (vec_equal(k, D_00500D70[0])) {
            p += M2C_FIELD(func_001BAB78(p), s32 *, 0x20) * 0xC;
        } else if (vec_equal(k, D_00500D80[0])) {
            func_001BAD70();
        }
    }
}
