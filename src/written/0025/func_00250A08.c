#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00224510(s32);
void func_002505F0(s32);
s128 func_0026A560(s32, s128);
void func_0026A5B0(s32, s128, s32);
f32 func_0026A8B0(s32, s128);
void func_0026A918(s32, s32, s128);
typedef union { s64 l; f32 f[2]; } Half;
typedef struct { s64 a, b; } Pair64; /* handle returned in two halves */
Pair64 func_0026B108(s32);
void func_0026B508(s32);
void func_0026B630(s32, f32);

typedef struct { f32 f0; f32 f4; f32 f8; u8 p0[0x4]; } T0048D2B0;
extern T0048D2B0 D_0048D2B0;
extern s32 D_004C4580[];

void func_00250A08(s32 object) {
    /* Matching device: keep the object in s2, separate from the handle. */
    register s32 arg0 __asm__("$18") = object;
    volatile s128 position;
    Pair64 h;
    s32 handle;
    s32 current;
    s32 cursor;
    s128 scale;
    s32 remaining;

    cursor = arg0 + 0x3A820;
    remaining = 4;
    M2C_FIELD(arg0, s32 *, 0x3A804) = 0;
    /* Matching device: finish the counter reset before preparing the first call. */
    __asm__ volatile("");
    current = cursor;
    do {
        cursor += 0x40;
        remaining -= 1;
        func_002505F0(current);
        current = cursor;
    } while (remaining >= 0);
    h = func_0026B108(func_00224510(0x58));
    {
        s64 a = h.a;
        s64 b = h.b;
        M2C_FIELD(arg0, Half *, 0x3A810).l = a;
        M2C_FIELD(arg0, Half *, 0x3A818).l = b;
    }

    /* The retail routine stores the XY vector on the stack without reading
     * it back. Keep that store separate from construction of the scale. */
    position = vec_set(D_0048D2B0.f0, D_0048D2B0.f4, 0.0f, 0.0f);
    __asm__ volatile("");
    scale = vec_set(D_0048D2B0.f8, 0.0f, 0.0f, 0.0f);
    handle = arg0 + 0x3A810;
    /* Matching device: materialize the handle pointer independently. */
    __asm__("" : "+r"(handle) : "r"(arg0));
    func_0026A918(handle, 0, scale);
    func_0026A560(handle, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026B508(handle);
    func_0026B630(handle, 65530.0f);
    func_0026A8B0(handle, vec_set(0.015f, 0.015f, 0.0f, 0.0f));
    if (D_004C4580[0] == 2) {
        func_0026A5B0(handle, vec_set(1.0f, 1.0f, 1.0f, 0.0f), 3);
    }
}
