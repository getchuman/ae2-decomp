#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2D50(f32);
s32 func_0026F8E0(s32);
s128 func_0026FAD0(void);
s128 func_0026FAF8(void);
void func_00270598(s32);
extern M2C_UNK D_004CBAF0[];

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_00270E38(s32 arg0, s32 arg1) {
    f32 sp0_x;
    f32 temp_f20;
    f32 temp_f21;
    f32 angle;
    s128 temp_s0;
    s128 horizontal;
    void *source;
    void *destination;
    s128 eye;
    s128 direction;

    source = (func_0026F8E0(arg0) * 0x270) + (void *)D_004CBAF0;
    destination = (func_0026F8E0(arg1) * 0x270) + (void *)D_004CBAF0;
    temp_s0 = func_0026FAF8();
    eye = func_0026FAD0();
    M2C_FIELD(destination, Vector *, 0x150).q = eye;
    M2C_FIELD(destination, Vector *, 0x160).q = temp_s0;
    M2C_FIELD(destination, f32 *, 0x228) = (f32) M2C_FIELD(source, f32 *, 0x228);
    temp_s0 = vec_sub(temp_s0, eye);
    horizontal = vec_with_y(temp_s0, 0.0f);
    direction = vec_normalize(horizontal);
    sp0_x = low_float(pcpyud_a0(direction));
    temp_f20 = -sp0_x;
    angle = 1.5707963f;
    temp_f21 = low_float(direction);
    if (temp_f20 == 0.0f) {
        if (temp_f21 < 0.0f) {
            angle = -1.5707963f;
        }
        M2C_FIELD(destination, f32 *, 0x214) = angle;
    } else {
        angle = func_001A2D50(temp_f21 / temp_f20);
        if (temp_f20 < 0.0f) {
            if (temp_f21 < 0.0f) {
                angle += -3.1415926f;
            } else {
                angle += 3.1415926f;
            }
        }
        M2C_FIELD(destination, f32 *, 0x214) = angle;
    }
    M2C_FIELD(destination, f32 *, 0x218) = angle;
    sp0_x = vec_x(vec_length(horizontal));
    M2C_FIELD(destination, f32 *, 0x1DC) = sp0_x;
    M2C_FIELD(destination, f32 *, 0x1D8) = sp0_x;
    func_00270598(arg1);
}
