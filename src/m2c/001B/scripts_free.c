#include "common.h"

void lmem_free(s32, s32);
extern s32 D_0053644C;

void scripts_free(s32 arg0) {
    lmem_free(D_0053644C, arg0);
}
