#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0024A170();
M2C_UNK func_0024B240();
extern M2C_UNK D_0048CC70[];
extern M2C_UNK D_0051A230[];

void func_002467C8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_0024A170(M2C_FIELD((void *)D_0048CC70, s128 *, 0));
    if (temp_v0 == 0) {
        func_0024B240((void *)D_0048CC70, M2C_FIELD((void *)D_0051A230, s128 *, 0), 6, vec_words(arg0, 0, 0, 0));
    }
}
