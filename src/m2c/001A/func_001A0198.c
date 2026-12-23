#include "common.h"
#include "m2c_macros.h"

void func_0019FAE8(s32);
typedef struct { s32 w[10]; } Words10;
extern M2C_UNK D_003DD270[];
extern M2C_UNK D_0053C150[];

void func_001A0198(void) {
    *(Words10 *)(((void *)D_003DD270)) = *(Words10 *)(((void *)D_0053C150));
    func_0019FAE8(0);
}
