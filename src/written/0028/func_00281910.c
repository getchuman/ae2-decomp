#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_00281910(s32 arg0, s128 arg1, s128 arg2, s32 arg3, s32 arg4) {
    s32 i;
    s128 mask;
    s128 position;

    if (arg0 != 0 && M2C_FIELD(arg0, s8 *, 0x54) != 0) {
        i = 0;
        position = vec_with_w(arg2, 1.0f);
        if (M2C_FIELD(arg0, s16 *, 0xC0) > 0) {
            mask = pceqb_a0(arg1);
            mask = pceqb_a0(mask);
            do {
                s32 entry = M2C_FIELD(arg0, s32 *, 0xC4) + i * 0x220;

                
                if (M2C_FIELD(entry, s8 *, 0x14) != 0) {
                    if (vec_equal(arg1, pand(mask, M2C_FIELD(entry, VecUnion *, 0).v))) {
                        M2C_FIELD(entry, VecUnion *, 0xD0).v = vec_sub_xyz(position, M2C_FIELD(M2C_FIELD(entry, void **, 0x170), VecUnion *, 0x10).v);
                        if (arg3 != 0) {
                            M2C_FIELD(entry, VecUnion *, 0xD0).v = vec_add(M2C_FIELD(entry, VecUnion *, 0xD0).v, mat_apply((void *) arg3, M2C_FIELD(entry, VecUnion *, 0x20).v));
                            M2C_FIELD(entry, s32 *, 0xDC) = 0;
                        }
                        if (arg4 != 0) {
                            M2C_FIELD(entry, VecUnion *, 0x20).v = vec_unit_w();
                        }
                    }
                }
                i++;
            } while (i < M2C_FIELD(arg0, s16 *, 0xC0));
        }
    }
}
