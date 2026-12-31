#include "common.h"

extern s64 D_005FE7B0[];
extern s64 D_005FE7B8[];

void blend_set_register(s32 arg0, s64 arg1) {
    void *base_D_005FE7B0;
    switch (arg0) {
    case 0x42:
        base_D_005FE7B0 = D_005FE7B0;
        (*(s64 *)base_D_005FE7B0) = arg1;
        return;
    case 0x47:
        D_005FE7B8[0] = arg1;
        return;
    }
}
