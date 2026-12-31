#include "common.h"
#include "m2c_macros.h"

M2C_UNK heap_free();
M2C_UNK DeleteSema();
extern s32 D_00534818;
extern s32 D_0053481C;
extern s32 D_005363C8;

void spad_save_exit(void) {
    heap_free(D_0053481C, D_005363C8);
    D_0053481C = 0;
    DeleteSema(D_00534818);
    D_00534818 = -1;
}
