#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_00281910(s32 arg0, s128 arg1, s128 arg2, s32 arg3, s32 arg4) {
    s128 position;
    /* Matching device: retain the mask in t2 and reuse v0 for the masked name. */
    register s128 mask __asm__("$10");
    s32 offset;
    s32 i;
    s32 entry;

    if ((arg0 != 0) && (M2C_FIELD(arg0, s8 *, 0x54) != 0)) {
        i = 0;
        position = vec_with_w(arg2, 1.0f);
        if (M2C_FIELD(arg0, s16 *, 0xC0) > 0) {
            mask = pceqb_a0(pceqb_a0(arg1));
            offset = 0;
            do {
                entry = M2C_FIELD(arg0, s32 *, 0xC4) + offset;
                if (M2C_FIELD(entry, s8 *, 0x14) != 0) {
                    register s128 name __asm__("$2") = M2C_FIELD(entry, Vector *, 0).q;

                    if (vec_equal(arg1, pand(mask, name)) != 0) {
                        M2C_FIELD(entry, Vector *, 0xD0).q = vec_sub_xyz(position, M2C_FIELD(M2C_FIELD(entry, void **, 0x170), Vector *, 0x10).q);
                        if (arg3 != 0) {
                            M2C_FIELD(entry, Vector *, 0xD0).q = vec_add(M2C_FIELD(entry, Vector *, 0xD0).q, mat_apply((void *) arg3, M2C_FIELD(entry, Vector *, 0x20).q));
                            M2C_FIELD(entry, s32 *, 0xDC) = 0;
                        }
                        if (arg4 != 0) {
                            M2C_FIELD(entry, Vector *, 0x20).q = vec_unit_w();
                        }
                    }
                }
                i += 1;
                offset += 0x220;
            } while (i < M2C_FIELD(arg0, s16 *, 0xC0));
        }
    }
}
