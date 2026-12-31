#include "common.h"

s32 lmem_realloc(s32, s32, s32);
extern s32 D_0053644C;

void scripts_realloc(s32 arg0, s32 arg1) {
    lmem_realloc(D_0053644C, arg0, arg1);
}
