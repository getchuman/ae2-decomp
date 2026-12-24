#include "common.h"
#include "mmi.h"
#include "vu0.h"

s32 func_0032EC18(void);
s128 func_0032EC28(void);
s128 func_001B6AA0(s32, s128);
s32 func_001DA650(s128);
void func_0019F300(s32, s128, s128);
s32 func_001DA648(void);
s32 func_0019F340(void);
s128 func_0019F128(s128);
void func_0019F408(void);
s128 func_001DA710(s32);
s128 func_001C9500(s128);
s128 func_001DA718(s32);
extern s128 D_00501F30;
extern s128 D_00501F40;
extern s128 D_00501F50;
extern s128 D_00501F60;
/* D_003B20A0 */
/* script_ */

void func_001C5DD8(s128 *arg0, s128 *arg1) {
    s128 v;
    s32 o;
    if (D_003B20A0.unk78 == 1 && func_0032EC18() != 0) {
        *arg0 = func_0032EC28();
        *arg1 = vec_axis_z();
    } else {
        v = func_001B6AA0(D_003B20A0.unkBC, D_00501F30);
        if (vec_is_nonzero(v)) o = func_001DA650(v);
        else o = 0;
        if (o == 0) {
            func_0019F300(func_001DA648(), D_00501F40, D_00501F50);
            if (func_0019F340() == 0) o = func_001DA650(func_0019F128(D_00501F60));
            func_0019F408();
            if (o == 0) return;
        }
        *arg0 = func_001DA710(o);
        *arg1 = func_001C9500(func_001DA718(o));
        if (vec_is_zero(*arg1)) *arg1 = vec_axis_z();
    }
}
