#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 func_001D3608(s128, s128, f32, s32, s64 *, s32);
s32 func_00281290(s128, s128);
extern s128 D_00528470[];
void func_00361E48(s32, s32);
s32 func_00362678(s32, f32);
static inline s128 vec_raise(s128 v, f32 y) {
    s128 r;

    __asm__ volatile("qmtc2 %0,$vf1" : : "r"(v));
    __asm__ volatile("qmtc2 %0,$vf2" : : "r"(y));
    __asm__ volatile("vaddx.y $vf1,$vf1,$vf2x");
    __asm__ volatile("qmfc2 %0,$vf1" : "=r"(r));
    return r;
}
s32 func_003625F0(s32);
static inline s128 axis_y(void) {
    s128 r;

    __asm__ volatile("qmfc2 %0,$vf0" : "=r"(r));
    __asm__ volatile("pcpyud %0,%0,$0" : "+r"(r));
    return r;
}

s32 func_001DA978(s32);
s32 func_002C3208(void);

void func_00363F70(s32 arg0) {
    s64 list[4];
    s128 at;
    s32 n, i;

    switch (M2C_FIELD(arg0, s32 *, 0x7150)) {
    case 12:
    case 17:
    case 18:
    {
        s32 status = func_003625F0(arg0);
        /* Matching device: reload a0 on both paths into the state change. */
        register s32 obj __asm__("$4") = arg0;

        if (status != 2) {
            __asm__("" ::: "$4");
            status = func_00362678(arg0, 0.0f);
            obj = arg0;
            if (!status) {
                break;
            }
        }
        func_00361E48(obj, 0x13);
        func_00281290(D_00528470[0], M2C_FIELD(arg0, s128 *, 0x140));
        break;
    }
    }
    at = vec_add(M2C_FIELD(arg0, s128 *, 0x140), 0);
    n = func_001D3608(at, vec_raise(M2C_FIELD(arg0, s128 *, 0x140), 10.0f), 8.0f, 1, list, 4);
    for (i = 0; i < n; i++) {
        s64 id = list[i];

        if ((s32) id == func_001DA978(M2C_FIELD(arg0, s32 *, 0x7214))) {
            continue;
        }
        id = list[i];
        if ((s32) id == func_002C3208()) {
            continue;
        }
        {
            s64 it = list[i];

            s32 hi = it >> 32;

            /* Matching device: extract the upper word before narrowing the object ID. */
            __asm__("" : "+r"(it) : "r"(hi) : "$4");
            send_message_8((s32) it, hi, func_001DA978(M2C_FIELD(arg0, s32 *, 0x7214)), 1, 0, at, axis_y());
        }
    }
}
