#include "common.h"
#include "mmi.h"

s32 func_00280EE8(s128, s128);
s32 func_002813A0(s32, s128, f32);

s32 func_002812C0(s128 arg0, s128 arg1, s128 arg2, f32 fparg0) {
    s32 temp_v0;

    temp_v0 = func_00280EE8(arg0, pcpyld(prot3w(ppacw(1.0f, arg1)), arg1));
    if (temp_v0 == 0) {
        return temp_v0;
    }
    func_002813A0(temp_v0, arg2, fparg0);
    return temp_v0;
}
