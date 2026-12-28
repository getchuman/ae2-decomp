#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0019BB00(void);
void func_002871C0(s32);
void func_00287240(s32);
void func_00287320(s32);
void func_00287F00(s32);
void func_00288058(s32);
void func_002880E8(s32);
void func_00288280(s32);
s128 func_0028DE20(s32);

s128 func_00286E90(s32 arg0, s32 arg1, s128 arg2) {
    void *temp_s0;
    /* Matching device to keep the zero result in $v0 while checking the flag. */
    register s32 active __asm__("$3");

    temp_s0 = M2C_FIELD(arg0, void **, 0x30);
    if ((func_0019BB00() == 3) && ((active = M2C_FIELD(temp_s0, s8 *, 0x218)) != 0)) {
        switch (arg1) {
        case 4:
            func_00288058((s32) temp_s0);
            return 0;
        case 5:
            func_00287F00((s32) temp_s0);
            return 0;
        case 7:
            func_00287240((s32) temp_s0);
            return 0;
        case 6:
            func_00287320((s32) temp_s0);
            return 0;
        case 13:
            func_002880E8((s32) temp_s0);
            return 0;
        case 12:
            func_00288280((s32) temp_s0);
            return 0;
        case 8:
            return func_0028DE20((s32) temp_s0);
        case 2:
            func_002871C0((s32) temp_s0);
            return 0;
        default:
default_0:
            return 0;
        }
    } else {
        goto default_0;
    }
}
