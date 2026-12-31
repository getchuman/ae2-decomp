#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"

s32 func_00195048(s128);
void func_001952C0(s128);
void func_00195380(s128);
s32 window_exists(s32);
void func_0024A048(Handle);
Handle window_none(void);

void func_001945A0(s128 arg0) {
    s32 var_s1;
    s128 loc_3;

    loc_3 = arg0;
    if (vec_is_zero(loc_3) == 0) {
        var_s1 = func_00195048(loc_3);
        if (M2C_FIELD(var_s1, s32 *, 0xC) != 0) {
            func_001952C0(loc_3);
            func_00195380(loc_3);
            M2C_FIELD(var_s1, s32 *, 0xC) = 0;
#ifndef VERSION_SCPS_15025
            if (window_exists(var_s1 + 0xB0) != 0) {
                func_0024A048(*(Handle *) (var_s1 + 0xB0));
                M2C_FIELD(var_s1 + 0xB0, Handle *, 0) = window_none();
            }
#endif
        }
    }
}
