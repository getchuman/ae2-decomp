#include "common.h"
#include "m2c_macros.h"

void func_0019A748(s32);
void func_001B6668(s32, s32);
void func_002467C8(s32);
extern s32 D_003B215C[];
extern M2C_UNK D_00500E68[];
extern s32 D_00534EFC;

s32 func_001BCCE8(void) {

    if (0 == D_00534EFC) {
        goto block_2;
    }
    func_0019A748(0);
    func_002467C8(1);
    func_001B6668(D_003B215C[0], (void *)D_00500E68);
block_2:
    return D_00534EFC;
}
