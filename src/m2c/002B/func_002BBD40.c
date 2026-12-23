#include "common.h"
#include "m2c_macros.h"

M2C_UNK func_00280FD8();
M2C_UNK func_002BBEF0();
extern s32 D_005359F8;

s32 func_002BBD40(void *arg0) {
    if (D_005359F8 != 0) {
        func_00280FD8(D_005359F8);
        D_005359F8 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x368) = -1;
    func_002BBEF0(arg0);
    M2C_FIELD(arg0, s32 *, 0xF04) = 0;
    return 0;
}
