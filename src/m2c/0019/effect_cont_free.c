#include "common.h"
#include "m2c_macros.h"

void effect_end(s32);
void effect_kill(s32);
extern s32 D_00536350;
extern void *D_00536354;

void effect_cont_free(s32 arg0, s32 arg1) {
    if (arg0 != 0) {
        if (arg1 != 0) {
            effect_kill(M2C_MEMBER(arg0, s32 *, 0x24));
        } else {
            effect_end(M2C_MEMBER(arg0, s32 *, 0x24));
        }
        M2C_MEMBER(arg0, s32 *, 0x28) = 0;
        if (D_00536354 != NULL) {
            M2C_MEMBER(D_00536354, s32 *, 0x28) = arg0;
        } else {
            D_00536350 = arg0;
        }
        D_00536354 = (void *) arg0;
    }
}
