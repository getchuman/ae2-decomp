#include "common.h"

void table_free(s32);
extern s32 D_00536564;

void func_001DF818(void) {
    table_free(D_00536564);
    D_00536564 = 0;
}
