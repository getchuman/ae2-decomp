#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"

f32 func_002C3F00(u32);

extern M2C_UNK D_003E0660[];
extern M2C_UNK D_004D4220[];

void func_002C3CE8(s32 arg0, s32 arg1) {
    /* Keep the actor base live across the conditional check. */
    register void *actor __asm__("$2") = D_004D4220;
    if ((arg1 != 0) || (M2C_MEMBER(actor, s32 *, 0x364) != 0x2D)) {
        M2C_MEMBER((void *)D_003E0660, s32 *, 0xC) = int_clamp(M2C_MEMBER((void *)D_003E0660, s32 *, 0xC) + arg0, 0, 50);
        func_002C3F00(0);
    }
}
