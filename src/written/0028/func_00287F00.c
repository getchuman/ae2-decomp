#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

void func_0026DB18(s32, s32);
void func_002871C0(s32);

extern M2C_UNK D_004D17D8[];

void func_00287F00(s32 arg0) {
    void (*update)(s32);
    f32 y;

    if (M2C_FIELD(arg0, s8 *, 0x218) != 0) {
        func_0026DB18(arg0 + 0x50, 4);
        update = *(void (**)(s32)) ((u8 *) D_004D17D8 + 0x18 * M2C_FIELD(arg0, s32 *, 0x210));
        if (update != NULL) {
            update(arg0);
        }
        if (M2C_FIELD(arg0, s8 *, 0x219) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x210) != 6) {
                void *base;
                void *matrix;
                s128 *point;
                s32 i;

                base = (void *) (arg0 + 0x260);
                point = (s128 *) (arg0 + 0x330);
                matrix = base;
                i = 11;
                do {
                    *point = mat_apply(matrix, *point);
                    point++;
                    i--;
                } while (i >= 0);
                M2C_FIELD(arg0, s128 *, 0x20) = mat_apply((void *) (arg0 + 0x2A0), M2C_FIELD(arg0, s128 *, 0x20));
                M2C_FIELD(arg0, s128 *, 0x1C0) = mat_apply(base, M2C_FIELD(arg0, s128 *, 0x1C0));
            }
            M2C_FIELD(arg0, s8 *, 0x219) = 0;
        }
        y = M2C_FIELD(arg0, f32 *, 0x334);
        M2C_FIELD(arg0, s128 *, 0x340) = M2C_FIELD(arg0, s128 *, 0x330);
        if (y < -500.0f) {
            func_002871C0(arg0);
        }
    }
}
