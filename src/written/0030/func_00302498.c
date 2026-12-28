#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { int kind; u8 pad[0x2C]; } Entry;
extern Entry D_004D7260[];
s128 func_0020BE98(s128, s128, s128);
extern s128 D_00522BA0[];
extern s128 D_00522BB0[];
extern s128 D_00522BC0[];
extern s128 D_00522BD0[];
extern s128 D_00522BE0[];
extern s128 D_00522BF0[];
extern s128 D_00522C00[];
extern s128 D_00522C10[];
extern s128 D_00522C20[];
extern s128 D_00522C30[];
extern s128 D_00522C40[];
extern s128 D_00522C50[];

s128 func_00302498(void *arg0) {
    s128 first, second;
    switch (D_004D7260[M2C_FIELD(arg0, int *, 0x3F0)].kind) {
    case 0:
        first = func_0020BE98(D_00522BA0[0], D_00522BB0[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
        second = func_0020BE98(D_00522BC0[0], D_00522BD0[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
        break;
    case 1:
    case 3:
    case 4:
        first = func_0020BE98(D_00522BE0[0], D_00522BF0[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
        second = func_0020BE98(D_00522C00[0], D_00522C10[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
        break;
    default:
        first = func_0020BE98(D_00522C20[0], D_00522C30[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
        second = func_0020BE98(D_00522C40[0], D_00522C50[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
        break;
    }
    return vec_set(low_float(first), low_float(prot3w(first)), low_float(second), low_float(prot3w(second)));
}
