#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s128 func_001383B8(s32);
s128 func_00138468(s32);
s128 func_00138B18(s32, s128);
s32 func_00138F50(s32);
s128 func_0017C378(s128, s128);
s128 func_0017C778(void);
s128 func_0017CAC8(s128, f32);
void func_001DAC18(s32);
s32 func_001FB4F8(s128, s128, s128, s128, s32, s32);
extern f32 D_003B2AF0[];
extern s128 D_004EE120[], D_004EE130[];

void func_001439D8(s32 *arg0, s32 arg1) {
    s32 who = *arg0;
    s128 dir;

    if (func_00138F50(who) < 2) {
        dir = vec_scale(func_00138468(who), -1.0f);

        dir = func_0017CAC8(dir, D_003B2AF0[random_below(3)]);
    } else {
        s128 at = func_001383B8(who);

        dir = func_0017C378(at, func_0017C778());
    }
    dir = vec_add(func_001383B8(who), vec_scale(dir, 20.0f));
    func_001DAC18(func_001FB4F8(0, func_00138B18(who, D_004EE120[0]), dir, D_004EE130[0], 0x16, 0));
}
