#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 dvt_send_read_value(s128, s128, s128);
s32 window_exists(s32);
s128 func_0026A650(void *);
s128 sprite_window_set_color(s32, s128);
void func_0026AA20(s32, s128);
void func_0026A688(s32, s128);
extern s128 D_00515E80;
extern s128 D_00515E90;
extern s128 D_00515EA0;
extern s128 D_00515EB0;

#include "handle.h"
typedef struct { s64 a[2]; } Pair;

void func_0021EC60(void *arg0) {
    s128 a;
    s128 b;
    s32 i;
    Pair h;

    a = dvt_send_read_value(D_00515E80, D_00515E90, vec_unit_w());
    b = dvt_send_read_value(D_00515EA0, D_00515EB0, vec_unit_w());
    for (i = 0; i < M2C_FIELD(arg0, s32 *, 0x234); i++) {
        h = ((Pair *) (arg0 + 0x240))[i];
        window_exists((s32) (&h));
        if (low_float(prot3w(pcpyud_a0(func_0026A650(&h)))) > 100.0f) {
            sprite_window_set_color((s32) (&h), a);
            func_0026AA20((s32) (&h), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
            func_0026A688((s32) (&h), b);
        }
    }
}
