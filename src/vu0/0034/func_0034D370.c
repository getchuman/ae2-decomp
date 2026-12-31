#include "common.h"
#include "mmi.h"

void func_0034D278(s32, s32, s32);
s128 texture_levels(s32, s32, s32);

void func_0034D370(s32 arg0, s32 arg1, s32 arg2) {
    s128 temp_v0;

    temp_v0 = texture_levels(arg0, arg1, arg2);
    func_0034D278(arg0, low_word(temp_v0), low_word(prot3w(temp_v0)));
}
