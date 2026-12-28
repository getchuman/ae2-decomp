#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
s128 func_00228CB8(s32, s32);
void func_0023D1B0(s32, s32);
s128 func_0026A560(s32, s128);
f32 func_0026A8B0(s32, s128);
void func_0026A918(s32, s32, s128);
void func_0026AA20(s32, s128);
s32 func_0026AC68(s32, s32, s32, s32, s32, s32, ...);
void func_0026B3B8(s32, s128);
void func_0026B508(s32);
void func_0026B578(s32, s128);

extern M2C_UNK D_00519870[];
extern M2C_UNK D_00519880[];
extern M2C_UNK D_00519890[];

s32 func_0023C8D0(s32 arg0, s32 arg1, s128 arg2, s32 arg3) {
    union { s128 v; u16 h[8]; } sp0;

    s32 var_s3;
    s32 var_s5;
    s32 var_s4;
    Pair64 c_10;

    var_s3 = arg0;
    var_s5 = arg1;
    sp0.v = arg2;
    if (arg3 == 0) {
        var_s4 = (s32) &c_10;
        func_0026AC68(var_s4, (s32) D_00519870, sp0.h[0], sp0.h[2], sp0.h[4], sp0.h[6]);
    } else if (arg3 == 1) {
        var_s4 = (s32) &c_10;
        func_0026AC68(var_s4, (s32) D_00519880, sp0.h[0], sp0.h[2], sp0.h[4], sp0.h[6]);
    } else if (arg3 == 2) {
        var_s4 = (s32) &c_10;
        /* Matching device: keep the third constructor call distinct and its halfword loads in retail order. */
        __asm__ volatile("");
        __asm__ volatile("" : : "r"(arg3));
        func_0026AC68(var_s4, (s32) D_00519890, sp0.h[0], sp0.h[2], sp0.h[4], sp0.h[6]);
        __asm__ volatile("");
    } else {
        var_s4 = (s32) &c_10;
    }
    func_0026B508((s32) var_s4);

    func_0026B3B8((s32) var_s4, vec_set(0.5f, -0.5f, 0.0f, 0.0f));
    func_0026A560((s32) var_s4, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026AA20((s32) var_s4, vec_set(128.0f, 128.0f, 128.0f, 30.0f));
    func_0026B578((s32) var_s4, vec_set(1.5f, 1.3f, 0.0f, 0.0f));
    func_0026A918((s32) var_s4, 3, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
    func_0026A8B0((s32) var_s4, func_00228CB8(3, 3));
    func_0023D1B0(var_s5, (s32) var_s4);
    M2C_FIELD(var_s3, Pair64 *, 0x0) = c_10;
    return var_s3;
}
