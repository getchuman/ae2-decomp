#include "common.h"

s32 func_0038B3D8(s32, f32);
s32 func_0038C150(s32, s32, s32);
extern f32 D_00533F10;

void func_0038B4C0(s32 arg0, f32 fparg0) {
    s32 temp_f2;

    temp_f2 = (s32) fparg0;
    if ((fparg0 <= D_00533F10) && ((f32) temp_f2 == fparg0)) {
        func_0038C150(arg0, 6, temp_f2);
        return;
    }
    func_0038C150(arg0, 8, func_0038B3D8(arg0, fparg0));
}
