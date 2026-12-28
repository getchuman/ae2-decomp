#include "common.h"
#include "m2c_macros.h"

extern s32 D_00536624;

void func_00207AE0(s32 owner) {
    /* Matching device: load the head into v0 before starting the traversal. */
    register s32 head __asm__("$2") = M2C_FIELD(owner, s32 *, 0x20);

    s32 tail = head;
    if (head != 0) {
        while (M2C_FIELD(tail, s32 *, 0x50)) {
            tail = M2C_FIELD(tail, s32 *, 0x50);
        }
        M2C_FIELD(tail, s32 *, 0x50) = D_00536624;
        D_00536624 = M2C_FIELD(owner, s32 *, 0x20);
        M2C_FIELD(owner, s32 *, 0x20) = 0;
    }
}
