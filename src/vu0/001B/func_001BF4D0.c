#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

M2C_UNK func_001C9D38();
extern s32 D_0054A910[];

void func_001BF4D0(void) {
    D_0054A910[0] = 0;
    func_001C9D38(0, 0x28, vec_words(1, 0, 0, 0));
}
