#include "common.h"
#include "m2c_macros.h"

void func_00280FD8(u32);
extern s32 D_005359F8;

void *func_002BBCF0(void *arg0) {
    if (0 != D_005359F8) {
        func_00280FD8(D_005359F8);
        D_005359F8 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xF04) = 0;
    M2C_FIELD(arg0, s32 *, 0xF00) = 0;
    M2C_FIELD(arg0, s32 *, 0xF0C) = 0;
    M2C_FIELD(arg0, s32 *, 0xF10) = 0;
    M2C_FIELD(arg0, s32 *, 0xF08) = 0;
    return 0;
}
