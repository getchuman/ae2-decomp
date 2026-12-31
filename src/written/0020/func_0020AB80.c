#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_001B9B30(s128, f32, f32);
void *func_002087A8(s32);
void func_00208E90(s32, s32);

void func_0020AB80(s32 arg0, s32 arg1) {
    s128 left, right, raised;

    func_00208E90(M2C_FIELD(arg1, s32 *, 0x30), 0);
    left = mat_apply(func_002087A8(M2C_FIELD(arg1, s32 *, 0x34)), vec_unit_w());
    right = mat_apply(func_002087A8(M2C_FIELD(arg1, s32 *, 0x38)), vec_unit_w());
    left = vec_add(left, pcpyld_0b(pextlw_a0(1.5f)));
    raised = vec_add(right, pcpyld_0b(pextlw_a0(1.5f)));
    /* Matching device: the first call stands in a block of its own. */
    do { func_001B9B30(left, 16.0f, 15.0f); } while (0);
    func_001B9B30(raised, 16.0f, 15.0f);
}
