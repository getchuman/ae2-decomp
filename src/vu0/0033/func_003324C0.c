#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

void func_00224F80(s128, s128, s32, s32, s128);

#ifdef VERSION_SCPS_15025
s128 dvt_send_read_value(s128, s128, s128);
extern s128 D_JP_00500DB0[], D_JP_00500DC0[];
#endif

void func_003324C0(void *arg0) {
    s128 temp_v0;

    if (M2C_FIELD(arg0, s32 *, 0x1BC) >= 2) {
        temp_v0 = BY_VERSION(vec_unit_w(), dvt_send_read_value(D_JP_00500DB0[0], D_JP_00500DC0[0], vec_set(0.5f, 0.5f, 0.0f, 0.0f)));

        func_00224F80(vec_set(M2C_FIELD(arg0, f32 *, 0x1CC) + low_float(temp_v0), M2C_FIELD(arg0, f32 *, 0x1D0) + low_float(prot3w(temp_v0)), 0.0f, 0.0f), vec_set(M2C_FIELD(arg0, f32 *, 0x1D4), M2C_FIELD(arg0, f32 *, 0x1D4), 0.0f, 0.0f), BY_VERSION(6, 5), 0x100, vec_set(128.0f, 128.0f, 128.0f, M2C_FIELD(arg0, f32 *, 0x1C4) * 128.0f));
    }
}
