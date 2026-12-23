#include "common.h"
#include "mmi.h"

s32 func_00134380(s128);
s128 func_001A41B0(s32);
s128 func_00200518(s32);
s32 func_00381960(s32, s32);
void func_00381B50(s32, f64);

s32 func_00135520(s32 arg0) {
    VecUnion sp;

    sp.v = func_00200518(func_00134380(func_001A41B0(func_00381960(arg0, 1))));
    func_00381B50(arg0, (sp.f[0]));
    func_00381B50(arg0, (sp.f[1]));
    func_00381B50(arg0, (sp.f[2]));
    return 3;
}
