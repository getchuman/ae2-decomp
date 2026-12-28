#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "vu0.h"

s32 func_001DA978(s32);
void func_00339AB0(s32, s32, s32, s32);
s32 func_00339FC0(void);
void func_0033B798(s32, s32);
s32 func_00342D70(s32);
s32 func_00347EA0(s32, s32);
s32 func_003480D0(s128);
s32 func_00348628(s32, s32, s128);
s32 func_00348A68(s32);
void func_00349080(s32, s32);

extern ScriptValue D_00520930;
extern ScriptValue D_00520940;
extern ScriptValue D_00520950;

s128 func_002D9D90(s32 arg0, s32 arg1, s128 arg2) {
    u8 sp[0x60];
    s128 temp_v1;
    /* Matching device: preserve the 128-bit zero in v0 on each return path. */
    register s128 result __asm__("$2");
    s32 mode;
    s32 temp_v0_2;
    s32 i;
    u64 temp_v0;
    void *object;

    object = (void *)(arg1 + 0x3C0);
    mode = 0;
    func_00339AB0(arg0, arg1, 0, 0);
    result = 0;
    if (!(M2C_FIELD(arg1, s32 *, 0x2C4) & 2)) {
        if ((func_00339FC0() == 0) || !(M2C_FIELD(arg1, s32 *, 0x2BC) & 0x0B800000)) {
            mode = (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x08000000)) ? 0x31 : 0x14;
        }
        {
            /* Matching device: use a separate v1 copy of the matrix destination. */
            register void *dest __asm__("$3") = object;
            __asm__ volatile("" : "+r"(dest));
            mat_scale(dest, (void *)(arg1 + 0x130), M2C_FIELD(arg1, s128 *, 0x7C0));
        }
        M2C_FIELD(object, s32 *, 0x44) = func_003480D0(M2C_FIELD(arg1, s128 *, 0x680));
        M2C_FIELD(object, f32 *, 0x48) = (f32) M2C_FIELD(arg1, f32 *, 0x7A8);
        M2C_FIELD(object, s32 *, 0x40) = (s32) M2C_FIELD(arg1, s32 *, 0x7D0);
        M2C_FIELD(object, s32 *, 0x4C) = 7;
        M2C_FIELD(sp, s32 *, 0x10) = 8;
        M2C_FIELD(sp, s128 *, 0x0) = D_00520930.q;
        temp_v0 = ((u32) (func_001DA978(arg0)));
        temp_v1 = (s128) 0;
        M2C_FIELD(sp, s32 *, 0x30) = mode;
        M2C_FIELD(sp, s128 *, 0x40) = temp_v1;
        M2C_FIELD(sp, s128 *, 0x20) = D_00520940.q;
        M2C_FIELD(sp, u64 *, 0x18) = temp_v0;
        M2C_FIELD(sp, u64 *, 0x38) = temp_v0;
        func_00342D70((s32) object);
        M2C_FIELD(object, s32 *, 0x4C) = 0;
        if (M2C_FIELD(arg1, s32 *, 0x2BC) & 1) {
            func_00348628(arg1 + 0x600, (s32) object, D_00520950.q);
        }
        temp_v0_2 = M2C_FIELD(arg1, s32 *, 0x7E0);
        if (temp_v0_2 != 0) {
            for (i = 0; i < M2C_FIELD(arg1, s32 *, 0x7E0); ++i) {
                func_00348628(arg1 + 0x500 + i * 0x40, (s32)object, M2C_FIELD(arg1 + i * 0x10, s128 *, 0x640));
            }
        }
        func_00349080((s32) object, (s32) sp);
        if (func_00347EA0(M2C_FIELD(arg1, s32 *, 0x404), (s32) object) != 0) {
            return 0;
        } else {
            if (M2C_FIELD(arg1, s32 *, 0x7E8) != 0) {
                func_00348A68((s32) object);
                func_0033B798(arg0, arg1);
            }
            result = (s128) 0;
        }
    }
    return result;
}
