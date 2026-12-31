#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_00281858(void *arg0, s128 key) {
    s32 i;
    s128 mask;
    void *item;

    if (arg0 == NULL || !M2C_FIELD(arg0, s8 *, 0x54)) {
        return 0;
    }
    i = 0;
    if (i < M2C_FIELD(arg0, s16 *, 0xC0)) {
        mask = pceqb_a0(key);
        mask = pceqb_a0(mask);
        do {
            void *item = M2C_FIELD(arg0, void **, 0xC4) + i * 0x220;

            if (!M2C_FIELD(item, s8 *, 0x14)) {
                return 0;
            }
            if (vec_equal(key, pand(mask, M2C_FIELD(item, s128 *, 0)))) {
                return vec_add_xyz(vec_add_xyz(M2C_FIELD(item, s128 *, 0x20), M2C_FIELD(item, s128 *, 0xD0)), M2C_FIELD(M2C_FIELD(item, void **, 0x170), s128 *, 0x10));
            }
            i++;
        } while (i < M2C_FIELD(arg0, s16 *, 0xC0));
    }
    return 0;
}
