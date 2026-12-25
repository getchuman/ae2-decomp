#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00201BD8(void *arg0, void *arg1, void *arg2, void *arg3, void *arg4) {

    if (arg0 != NULL) {
        if (arg1 != NULL) {
            M2C_FIELD(arg1, s128 *, 0) = (s128) M2C_FIELD(arg0, s128 *, 0);
        }
        if (arg2 != NULL) {
            M2C_FIELD(arg2, s128 *, 0) = (s128) M2C_FIELD(arg0, s128 *, 0x10);
        }
        if (arg3 != NULL) {
            M2C_FIELD(arg3, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x24);
        }
        if (arg4 != NULL) {
            M2C_FIELD(arg4, f32 *, 0) = (f32) M2C_FIELD(arg0, f32 *, 0x20);
        }
    } else {
        if (arg1 != NULL) {
            M2C_FIELD(arg1, s128 *, 0) = vec_splat(-1.0f);
        }
        if (arg2 != NULL) {
            M2C_FIELD(arg2, s128 *, 0) = vec_splat(1.0f);
        }
        if (arg3 != NULL) {
            M2C_FIELD(arg3, f32 *, 0) = 0;
        }
        if (arg4 != NULL) {
            M2C_FIELD(arg4, f32 *, 0) = 0;
        }
    }
}
