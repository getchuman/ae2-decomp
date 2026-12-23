#include "common.h"

s32 func_001B71E0(s128);
void func_001B8EA8(s32, s32);

void func_001B9038(s128 arg0, f32 fparg0) {
    s32 temp_f0;

    temp_f0 = (s32) (fparg0 * (f32) func_001B71E0(arg0));
    func_001B8EA8(temp_f0, temp_f0);
}
