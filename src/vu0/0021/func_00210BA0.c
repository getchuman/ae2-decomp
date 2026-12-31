#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
#include "vu0.h"
#include "pair64.h"
#include "version.h"
s32 func_0020C138(void) __attribute__((pure));
s32 func_0020C250(s32, s32, s32);
s128 func_0020F0F8(s32, s32);
void dance_set_state(s32, s32);
void debug_printf(s32, ...);
void func_00248FD8(s32, s128);
void query_send_set_rect(s32, s128);
s32 func_002491A0(s32);
void func_00249470(s32, s32, s32, s32, s32, s32);
void func_00249898(s32);
void func_002498F0(s32, s32);
void func_002499A8(s32, s128);
s32 win_post(s32, s128, s128);
Pair64 query_make(s128);
extern M2C_UNK D_00513800[];
extern M2C_UNK D_005139A0[];
typedef struct { u8 pad[0x280]; s32 ids[4]; } Menu;
extern s128 D_005139B0[];
extern s128 D_005139C0[];
extern s128 D_005139D0[];

void func_00210BA0(s32 arg0) {
    s32 r;

    switch (M2C_FIELD(arg0, s32 *, 0xC)) {
    case 0x64:
        M2C_FIELD(arg0, s32 *, 0x274) = 0;
        M2C_FIELD(arg0, s32 *, 0x270) = 0;
        if (M2C_FIELD(arg0, s32 *, 0x10) == FRAMES(0x3C)) {
            func_0020F0F8(arg0, 0x67);
        }
        break;
    case 0x67: {
        s32 count = 0;
        s32 a, b;
        {
            Pair64 h_ = query_make(D_005139B0[0]);
            s64 a_ = h_.a, b_ = h_.b;
            M2C_FIELD(arg0, s64 *, 0x20) = a_;
            M2C_FIELD(arg0, s64 *, 0x28) = b_;
        }
        func_00249898(arg0 + 0x20);
        a = M2C_FIELD(arg0, s32 *, 0xE8) == 1;
        b = M2C_FIELD(arg0, s32 *, 0xE0) - 1;
        if (func_0020C250(a, b, 0) != 0) {
            func_00249470(arg0 + 0x20, (s32) (void *)D_00513800, 0x140, 0, 0x140, 0x20);
            ((Menu *) (arg0 + 4))->ids[count++] = 0x6A;
        }
        if (func_0020C250(a, b, 1) != 0) {
            func_00249470(arg0 + 0x20, (s32) (void *)D_00513800, 0x140, 0x20, 0x140, 0x20);
            ((Menu *) (arg0 + 4))->ids[count++] = 0x6B;
        }
        if (func_0020C250(a, b, 2) != 0) {
            func_00249470(arg0 + 0x20, (s32) (void *)D_00513800, 0x140, 0x40, 0x140, 0x20);
            ((Menu *) (arg0 + 4))->ids[count++] = 0x6C;
        }
        func_00249470(arg0 + 0x20, (s32) (void *)D_00513800, 0x280, 0xC0, 0x140, 0x20);
        win_post(arg0 + 0x20, D_005139C0[0], (s128) 0);
        ((Menu *) (arg0 + 4))->ids[count] = 0x6D;
        func_002498F0(arg0 + 0x20, 6);
        query_send_set_rect(arg0 + 0x20, vec_set(0.19f, 0.2f, 0.597704f, 0.660716f));
        func_00248FD8(arg0 + 0x20, vec_set(0.225f, 0.225f, 0.095f, 0.0f));
        func_002499A8(arg0 + 0x20, D_005139D0[0]);
        func_0020F0F8(arg0, 0x69);
        break;
    }
    case 0x69:
        r = func_002491A0(arg0 + 0x20);
        if (r != 0) {
            switch (((Menu *) (arg0 + 4))->ids[r - 1]) {
            case 0x6A:
                M2C_FIELD(arg0, s32 *, 0xE4) = 1;
                break;
            case 0x6B:
                M2C_FIELD(arg0, s32 *, 0xE4) = 2;
                break;
            case 0x6C:
                M2C_FIELD(arg0, s32 *, 0xE4) = 3;
                break;
            }
            if (((Menu *) (arg0 + 4))->ids[r - 1] != 0x6D) {
                if (func_0020C138() != 0) {
                    dance_set_state(arg0, 0x2731);
                } else {
                    switch (M2C_FIELD(arg0, s32 *, 0xE8)) {
                    case 0:
                    case 1:
                        dance_set_state(arg0, 0x272B);
                        break;
                    case 2:
                        dance_set_state(arg0, 0x272C);
                        break;
                    }
                }
            } else {
                dance_set_state(arg0, 0x2728);
            }
        }
        break;
    case 0x6B:
        debug_printf((s32) (void *)D_005139A0);
        break;
    }
}
