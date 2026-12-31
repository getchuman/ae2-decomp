#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "pair64.h"
#include "game.h"
#include "version.h"

void func_0023F0E8(s32);
void func_00241D78(s32, s128);
void func_0026A918(s32, s32, s128);
void func_0026AA20(s32, s128);
s128 func_0026B370(s32);

/* matching device: all six halves are read before the first one is stored */
static inline void store_three(Pair64 *a, Pair64 *b, Pair64 *c, s64 xa, s64 xb, s64 ya, s64 yb, s64 za, s64 zb) {
    a->a = xa;
    a->b = xb;
    b->a = ya;
    b->b = yb;
    c->a = za;
    c->b = zb;
}

void func_0023F268(s32 arg0) {
    Pair64 c_0;
    Pair64 c_10;
    Pair64 c_20;
    s32 before;

    before = M2C_FIELD(arg0, s32 *, 0x94);
    if (M2C_FIELD(arg0, s32 *, BY_VERSION(0x98C, 0x988)) == 0x67) {
        func_0023F0E8(arg0);
    }
    if (before != M2C_FIELD(arg0, s32 *, 0x94) || M2C_FIELD(arg0, s32 *, 0x98) == 1) {
        switch (M2C_FIELD(arg0, s32 *, 0x94)) {
        case 0:
            store_three(&c_0, &c_10, &c_20, M2C_FIELD(arg0, Pair64 *, 0x120).a, M2C_FIELD(arg0, Pair64 *, 0x120).b, M2C_FIELD(arg0, Pair64 *, 0x130).a, M2C_FIELD(arg0, Pair64 *, 0x130).b, M2C_FIELD(arg0, Pair64 *, 0x140).a, M2C_FIELD(arg0, Pair64 *, 0x140).b);
            break;
        case 1:
            store_three(&c_0, &c_10, &c_20, M2C_FIELD(arg0, Pair64 *, 0x130).a, M2C_FIELD(arg0, Pair64 *, 0x130).b, M2C_FIELD(arg0, Pair64 *, 0x120).a, M2C_FIELD(arg0, Pair64 *, 0x120).b, M2C_FIELD(arg0, Pair64 *, 0x140).a, M2C_FIELD(arg0, Pair64 *, 0x140).b);
            break;
        case 2:
            store_three(&c_0, &c_10, &c_20, M2C_FIELD(arg0, Pair64 *, 0x140).a, M2C_FIELD(arg0, Pair64 *, 0x140).b, M2C_FIELD(arg0, Pair64 *, 0x120).a, M2C_FIELD(arg0, Pair64 *, 0x120).b, M2C_FIELD(arg0, Pair64 *, 0x130).a, M2C_FIELD(arg0, Pair64 *, 0x130).b);
            break;
        }
        func_0026AA20((s32) &c_0, vec_set(200.0f, 200.0f, 200.0f, 128.0f));
        func_0026AA20((s32) &c_10, vec_set(70.0f, 70.0f, 70.0f, 128.0f));
        func_0026AA20((s32) &c_20, vec_set(70.0f, 70.0f, 70.0f, 128.0f));
        if (D_003B20A0.unkCC == 0) {
            func_0026AA20((s32) &c_20, vec_set(0.0f, 0.0f, 0.0f, 0.0f));
        }
        func_0026A918((s32) &c_0, 3, vec_set(1.3f, 1.1f, 0.0f, 0.0f));
        func_0026A918((s32) &c_10, 3, vec_set(1.0f, 1.1f, 0.0f, 0.0f));
        func_0026A918((s32) &c_20, 3, vec_set(1.0f, 1.1f, 0.0f, 0.0f));
        func_00241D78(arg0, func_0026B370((s32) &c_0));
    }
    func_0026AA20((arg0 + 0x150), vec_set(128.0f, 128.0f, 128.0f, 128.0f));
    func_0026A918((arg0 + 0x150), 3, vec_set(1.0f, 1.0f, 0.0f, 0.0f));
}
