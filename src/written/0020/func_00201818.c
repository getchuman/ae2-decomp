#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

extern s128 D_005127A0[];
s128 func_00201708(s32, s32, s32);
void func_00201EA8(s32, s128);

void func_00201818(s32 self) {
    VecUnion projected;
    s128 points[24];
    s32 valid[24];
    s128 shift;
    s128 first;
    f32 height;
    s32 i, j;

    /* Intersections of the four pairs of opposite planes. */
    for (i = 0; i < 8; i++) {
        points[3 * i] = func_00201708(self, i, i + 1);
        points[3 * i + 1] = func_00201708(self, i, i + 2);
        points[3 * i + 2] = func_00201708(self, i, i + 3);
    }
    shift = vec_set(0.0f, M2C_FIELD(self, f32 *, 0x24), 0.0f, 1.0f);
    for (i = 0; i < 24; i++) {
        points[i] = vec_add(points[i], shift);
    }
    for (i = 0; i < 24; i++) {
        projected.v = mat_apply(D_005127A0, points[i]);
        j = 0;
        if (!(projected.f[0] < M2C_FIELD(self, f32 *, 0) - 0x1.999998p-4f)) {
            do {
                if (M2C_FIELD(self + j * 4, f32 *, 0x10) + 0x1.999998p-4f < projected.f[j]) {
                    goto point_done;
                }
                j++;
                if (j >= 4) {
                    goto point_done;
                }
            } while (!(projected.f[j] < M2C_FIELD(self + j * 4, f32 *, 0) - 0x1.999998p-4f));
        }
    point_done:
        valid[i] = (j == 4);
    }
    for (i = 0; i < 24; i++) {
        if (valid[i]) {
            break;
        }
    }
    /* Like the game, this assumes at least one intersection lies inside the bounds. */
    first = mat_apply(D_005127A0, points[i]);
    height = low_float(prot3w(points[i]));
    M2C_FIELD(self, s128 *, 0) = first;
    M2C_FIELD(self, s128 *, 0x10) = first;
    M2C_FIELD(self, f32 *, 0x24) = height;
    M2C_FIELD(self, f32 *, 0x20) = height;
    for (i++; i < 24; i++) {
        if (valid[i]) {
            func_00201EA8(self, points[i]);
        }
    }
}
