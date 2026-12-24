#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)

s128 func_002B3D88(s32, s32);
s32 func_001B79C0(s32);
void func_00272058(f32, f32, f32, s32);
void func_0029BDD8(s32, s32, s32, s32, f32);
void func_002B3700(s32, f32);
void func_002B3FC8(s32, s32);

void func_002A5CA8(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x97C) == 4 || arg1 != 0) {
        M2C_FIELD(arg0, s128 *, 0x9A0) = vec_scale(M2C_FIELD(arg0, s128 *, 0x9A0), 0.5f);
        M2C_FIELD(arg0, s32 *, 0x97C) = 5;
        if (arg1 != 0) {
            M2C_FIELD(arg0, s32 *, 0x380) = 0;
            M2C_FIELD(arg0, s8 *, 0x373) = 0;
            if (M2C_FIELD(arg0, s32 *, 0x364) == 0x28 || M2C_FIELD(arg0, s32 *, 0x364) == 0x2A || M2C_FIELD(arg0, s32 *, 0x364) == 0x2B) {
                M2C_FIELD(arg0, s32 *, 0x364) = -1;
            }
            send_message_8(arg0, 0, arg0, 0x17, 0x80005, (s128) 0, (s128) 0);
        } else if (M2C_FIELD(arg0, s8 *, 0xAD4) != 0) {
            M2C_FIELD(arg0, f32 *, 0x9A4) = 0.6f;
            func_0029BDD8(arg0, 0xC6, 1, 0, 1.2f);
            func_00272058(0.7f, 14.5f, 0.0f, 14);
            func_002B3700(arg0, 1.0f);
            func_001B79C0(0x72);
        } else {
            func_0029BDD8(arg0, 0xC6, 1, 0, 2.0f);
            M2C_FIELD(arg0, s128 *, 0x9A0) = 0;
            M2C_FIELD(arg0, s32 *, 0x97C) = 0;
            func_00272058(0.7f, 14.5f, 0.0f, 14);
            func_002B3700(arg0, 1.0f);
            func_001B79C0(0x72);
            func_002B3D88(arg0, 3);
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x97C) == 5) {
        M2C_FIELD(arg0, s128 *, 0x9A0) = vec_scale(M2C_FIELD(arg0, s128 *, 0x9A0), 0.5f);
        M2C_FIELD(arg0, s32 *, 0x97C) = 6;
        M2C_FIELD(arg0, f32 *, 0x9A4) = 0.3f;
        func_002B3D88(arg0, 3);
    } else {
        M2C_FIELD(arg0, s32 *, 0x97C) = 0;
        M2C_FIELD(arg0, s128 *, 0x9A0) = 0;
    }
    func_002B3FC8(arg0, 5);
}
