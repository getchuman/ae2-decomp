#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

typedef struct {
    s32 w[4];
} Four;

s32 func_001D38E8(s128, s128, s128 *, s128 *, s32, s32);
extern Four D_005209E0;
extern s32 D_004D9EC8[];

void func_002DC098(s32 self) {
    Four kinds = D_005209E0;
    s128 from = M2C_FIELD(self, s128 *, 0x1A0);
    s128 way = vec_normalize(M2C_FIELD(self, s128 *, 0x190));
    VecUnion distance;
    s128 hit, normal, to;
    s32 i;

    distance.v = vec_distance(from, M2C_FIELD(M2C_FIELD(self, s32 *, 0x84), s128 *, 0xB0));
    to = vec_add_xyz(from, vec_scale(way, distance.f[0]));
    for (i = 0; i < 4; i++) {
        if (func_001D38E8(from, to, &hit, &normal, kinds.w[i], 0) == 2) {
            switch (i) {
            case 0:
                M2C_FIELD(D_004D9EC8[5], s32 *, 0xB8) |= 0x8000;
                break;
            case 1:
                M2C_FIELD(D_004D9EC8[5], s32 *, 0xB8) |= 0x10000;
                break;
            case 2:
                M2C_FIELD(D_004D9EC8[10], s32 *, 0xB8) |= 0x8000;
                break;
            case 3:
                M2C_FIELD(D_004D9EC8[10], s32 *, 0xB8) |= 0x10000;
                break;
            }
            if (i < 2) {
                M2C_FIELD(D_004D9EC8[5], s128 *, 0x1C0) = hit;
            } else {
                M2C_FIELD(D_004D9EC8[10], s128 *, 0x1C0) = hit;
            }
        } else {
            switch (i) {
            case 0:
                M2C_FIELD(D_004D9EC8[5], s32 *, 0xB8) &= ~0x8000;
                break;
            case 1:
                M2C_FIELD(D_004D9EC8[5], s32 *, 0xB8) &= ~0x10000;
                break;
            case 2:
                M2C_FIELD(D_004D9EC8[10], s32 *, 0xB8) &= ~0x8000;
                break;
            case 3:
                M2C_FIELD(D_004D9EC8[10], s32 *, 0xB8) &= ~0x10000;
                break;
            }
        }
    }
}
