#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "globals/D_004D7260.h"

s128 dvt_send_read_value(s128, s128, s128);
extern s128 D_00522C60[];
extern s128 D_00522C70[];
extern s128 D_00522C80[];
extern s128 D_00522C90[];
extern s128 D_00522CA0[];
extern s128 D_00522CB0[];
extern s128 D_00522CC0[];
extern s128 D_00522CD0[];
extern s128 D_00522CE0[];
extern s128 D_00522CF0[];
extern s128 D_00522D00[];
extern s128 D_00522D10[];

s128 func_00302660(void *arg0) {
    s128 first, second;
    switch (D_004D7260[M2C_FIELD(arg0, int *, 0x3F0)].kind) {
    case 0:
        first = dvt_send_read_value(D_00522C60[0], D_00522C70[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
        second = dvt_send_read_value(D_00522C80[0], D_00522C90[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
        break;
    case 1:
    case 3:
    case 4:
        first = dvt_send_read_value(D_00522CA0[0], D_00522CB0[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
        second = dvt_send_read_value(D_00522CC0[0], D_00522CD0[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
        break;
    default:
        first = dvt_send_read_value(D_00522CE0[0], D_00522CF0[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
        second = dvt_send_read_value(D_00522D00[0], D_00522D10[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f));
        break;
    }
    return vec_set(low_float(first), low_float(prot3w(first)), low_float(second), low_float(prot3w(second)));
}
