#include "common.h"
#include "m2c_macros.h"

void effect_cont_free(s32, s32);
void func_00209680(s32);

void gshell_destroy(s32 arg0, s32 arg1) {
    effect_cont_free(M2C_FIELD(arg1, s32 *, 4), 0);
    func_00209680(M2C_FIELD(arg1, s32 *, 0));
}
