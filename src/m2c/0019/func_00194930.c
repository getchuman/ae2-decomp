#include "common.h"
#include "m2c_macros.h"
#include "version.h"

void func_00194178(s128, f32);

s32 func_00194660(s128);
s32 func_001946E0(s128);
s32 func_00195048(s128);

void func_00194930(s128 arg0, f32 fparg0) {
#ifdef VERSION_SCPS_15025
    s32 count = func_001946E0(arg0);
    s32 part = func_00194660(arg0);

    M2C_FIELD(func_00195048(arg0), f32 *, 0x50) = fparg0;
    if (count > 0) {
        s32 left = count;
        do {
            left -= 1;
            M2C_FIELD(part, f32 *, 0x18) = fparg0;
            part += 0xE0;
        } while (left != 0);
    }
#else
    func_00194178(arg0, fparg0);
#endif
}
