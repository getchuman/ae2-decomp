#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

u32 func_00223660(s32);
u32 func_00223738(s32);
s32 func_00249F10(s32);
s32 func_0024B240(void *, s128, s32, s128);
void func_0026AA20(void *, s128);

extern s128 D_0051A280;
extern s128 D_0051A290;
extern s128 D_0051A2A0;
extern s128 D_0051A2B0;
extern s128 D_0051A2C0;
extern s128 D_0051A2D0;

void func_00246920(s32 arg0) {
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s1;
    s32 var_s3;
    u16 temp_v0;
    u16 var_s2;

    var_s3 = arg0 + 0x10;
    var_s2 = 1;
    func_00249F10(var_s3);
    if (M2C_FIELD(arg0, u16 *, 0x484) != 1) {
        if (func_00223738(M2C_FIELD(arg0, s32 *, 0x98)) == 1) {
            if (M2C_FIELD(arg0, u16 *, 0x480) == 1) {
                M2C_FIELD(arg0, s32 *, 0x80) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) + 1);
                M2C_FIELD(arg0, s32 *, 0x88) = 0;
                func_0026AA20((void *) (arg0 + 0x70), vec_set(128.0f, 128.0f, 128.0f, 0.0f));
            }
            func_0024B240((void *) var_s3, D_0051A280, 6, (s128) 0);
        } else {
            var_s1 = func_00223660(M2C_FIELD(arg0, s32 *, 0x98));
            if ((var_s1 == 1) && (M2C_FIELD(arg0, s32 *, 0x4A0) == 0)) {
                var_s2 = M2C_FIELD(arg0, u16 *, 0x1B0);
                if (var_s2 == 0) {
                    func_0024B240((void *) var_s3, D_0051A290, 6, (s128) 0);
                    temp_v0 = M2C_FIELD(arg0, u16 *, 0x482);
                    if (temp_v0 == 0) {
                        if (M2C_FIELD(arg0, u16 *, 0x480) == var_s1) {
                            M2C_FIELD(arg0, s32 *, 0x84) = 2;
                            return;
                        }
                    } else if (temp_v0 == var_s1) {
                        if (M2C_FIELD(arg0, u16 *, 0x480) == var_s1) {
                            temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x1C4);
                            M2C_FIELD(arg0, s32 *, 0x80) = temp_v0_2;
                            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (temp_v0_2 - 1);
                            M2C_FIELD(arg0, s32 *, 0x88) = 0;
                            func_0026AA20((void *) (arg0 + 0x70), vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                        }
                        func_0024B240((void *) var_s3, D_0051A2A0, 6, (s128) 0);
                    }
                } else if (var_s2 == var_s1) {
                    if (M2C_FIELD(arg0, u16 *, 0x482) == 0) {
                        func_0024B240((void *) var_s3, D_0051A2B0, 6, (s128) 0);
                    } else {
                        func_0024B240((void *) var_s3, D_0051A2C0, 6, (s128) 0);
                        if (M2C_FIELD(arg0, u16 *, 0x480) == var_s2) {
                            temp_v0_3 = M2C_FIELD(arg0, s32 *, 0xA0);
                            M2C_FIELD(arg0, s32 *, 0x80) = temp_v0_3;
                            M2C_FIELD(arg0, s32 *, 0x60) = (s32) (temp_v0_3 - 1);
                            M2C_FIELD(arg0, s32 *, 0x88) = 0;
                            func_0026AA20((void *) (arg0 + 0x70), vec_set(128.0f, 128.0f, 128.0f, 0.0f));
                        }
                        func_0024B240((void *) var_s3, D_0051A2D0, 6, (s128) 0);
                    }
                }
            }
        }
    }
}
