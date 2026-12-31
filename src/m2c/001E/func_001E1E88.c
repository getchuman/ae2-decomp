#include "common.h"

void table_free(s32);
void table_each(s32, s32, s32);
void func_001E1E68(s32, s32);
extern s32 D_00536580;

void func_001E1E88(void) {
    table_each(D_00536580, (s32) func_001E1E68, 0);
    table_free(D_00536580);
}
