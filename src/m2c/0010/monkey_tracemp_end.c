#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32);
void move_path_free(s32);

void monkey_tracemp_end(s32 arg0) {
    move_path_free(M2C_FIELD(func_001FEE58(arg0), s32 *, 4));
}
