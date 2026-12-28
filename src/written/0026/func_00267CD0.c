#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "handle.h"

s32 func_0024B240(Handle *, s128, s32, s128);
void func_0024BD50(Handle *, void (*)(s32, s128, s32, s128));
void func_00267948(s32, s128, s32, s128);
void func_0026A560(Handle *, s128);
void func_0026ABF8(Handle *, s128);
Handle func_0026AC68(void *, s32, s32, s32, s32);
void func_0026B3B8(Handle *, s128);
void func_0026B508(Handle *);

extern M2C_UNK D_0051D098[];
extern M2C_UNK D_0051D0B0[];

void func_00267CD0(void *arg0, s32 arg1) {
    Handle *h;
    s32 zero;

    M2C_FIELD(arg0, s32 *, 0xA0) = arg1;
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s128 *, 0x90) = vec_set(1.2f, 0.6f, 0.0f, 0.0f);
    h = arg0 + 0x10;
    zero = 0;
    *h = func_0026AC68(D_0051D098, 0, 0, 0x1FF, 0x40);
    func_0026A560(h, vec_set(128.0f, 128.0f, 128.0f, 0.0f));
    func_0026B3B8(h, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    func_0026B508(h);
    func_0026ABF8(h, vec_set(0.5f, 0.5f, 0.0f, 0.0f));
    func_0024BD50(h, func_00267948);
    func_0024B240(h, M2C_FIELD(D_0051D0B0, s128 *, 0), 6, vec_words((s32)arg0, zero, zero, zero));
}
