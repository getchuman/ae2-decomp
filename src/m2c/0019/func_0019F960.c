#include "common.h"
#include "m2c_macros.h"

typedef struct { s32 w[10]; } Words10;
extern M2C_UNK D_003DD270[];
extern M2C_UNK D_003DDF10[];

void func_0019F960(s32 arg0, s32 arg1) {
    *(Words10 *)(((void *)D_003DD270)) = *(Words10 *)(((void *)D_003DDF10));
}
