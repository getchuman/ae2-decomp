#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0033A298(s32, s32, s128);

s128 t_char_message54(s32 arg0, s32 arg1, s128 arg2) {
    if (low_word(arg2) == 0) {
        M2C_FIELD(arg1, s32 *, 0x7E8) = 1;
    } else {
        M2C_FIELD(arg1, s32 *, 0x7E8) = 0;
    }
    func_0033A298(arg0, arg1, arg2);
    return 0;
}
