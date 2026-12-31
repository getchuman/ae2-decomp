#include "common.h"
#include "vu0.h"
#include "m2c_macros.h"

extern M2C_UNK D_005DFA80[];

void player_clear_get_matrix(s32 arg0) {
    mat_copy(arg0, (void *)D_005DFA80);
}
