#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s128 dvt_send_read_value(s128, s128, s128);
void func_00301360(s32, s32);
f32 func_00301588(s32);
f32 func_00301590(s32); /* Caller passes arg0 even though this stub ignores it. */
s32 func_003015A0(s32);
void func_00303198(s32, s32);
void func_003332F0(f32, f32, s32, s32);

extern M2C_UNK D_00520640[];
extern M2C_UNK D_00520650[];

s32 func_002D4320(s32 arg0) {
    s128 temp_ret;

    func_00301588(arg0);
    func_00301590(arg0);
    if (1 == M2C_FIELD(arg0, s32 *, 0x73C)) {
        temp_ret = dvt_send_read_value(M2C_FIELD((void *)D_00520640, s128 *, 0), M2C_FIELD((void *)D_00520650, s128 *, 0), vec_set(0.5f, 0.5f, 0.0f, 0.0f));
        func_003332F0(low_float(temp_ret), low_float(prot3w(temp_ret)), 3, 0x100);
    }
    func_00303198(arg0, 1);
    if (5 > (M2C_FIELD(arg0, s32 *, 0x73C))) {
        if (3 <= (M2C_FIELD(arg0, s32 *, 0x73C))) {
            if (func_003015A0(arg0) == 0) {
                func_00301360(arg0, 0xC8);
            }
        }
    }
    return 1;
}
