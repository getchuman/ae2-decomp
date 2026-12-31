#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
#include "version.h"
extern s128 D_00513970[];
extern s128 D_00513980[];
extern s128 D_00513990[];
s128 func_0020F0F8(s32, s32);
Handle query_make(s128);
void func_00249898(s32);
s32 func_0020C250(s32, s32, s32);
void func_00249470(s32, s32, s32, s32, s32, s32);
s32 win_post(Handle *, s128, s128);
void func_002498F0(s32, s32);
void query_send_set_rect(s32, s128);
void func_00248FD8(s32, s128);
void func_002499A8(s32, s128);
s32 func_002491A0(s32);
void dance_set_state(s32, s32);
void debug_printf(s32, ...);
extern M2C_UNK D_00513800[];
extern M2C_UNK D_005139A0[];

typedef struct { s32 pad[0xA0]; s32 id[8]; } Rows;

void func_00210838(s32 arg0) {
    s32 n, a, r;

    switch (M2C_FIELD(arg0, s32 *, 0xC)) {
    case 0x64:
        if (M2C_FIELD(arg0, s32 *, 0x10) == FRAMES(0x3C)) {
            func_0020F0F8(arg0, 0x67);
        }
        break;
    case 0x67:
        n = 0;
        {
            Handle h_ = query_make(D_00513970[0]);
            s64 a_ = h_.id, b_ = M2C_FIELD(&h_, s64 *, 8);
            M2C_FIELD(arg0, s64 *, 0x20) = a_;
            M2C_FIELD(arg0, s64 *, 0x28) = b_;
        }
        func_00249898((s32) (arg0 + 0x20));
        a = M2C_FIELD(arg0, s32 *, 0xE8) == 1;
        if (func_0020C250(a, 0, 0) != 0) {
            func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x140, 0x60, 0x140, 0x20);
            ((Rows *) (arg0 + 4))->id[n++] = 0x67;
        }
        if (func_0020C250(a, 1, 0) != 0) {
            func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x140, 0x80, 0x140, 0x20);
            ((Rows *) (arg0 + 4))->id[n++] = 0x68;
        }
        if (func_0020C250(a, 2, 0) != 0) {
            func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x140, 0xA0, 0x140, 0x20);
            ((Rows *) (arg0 + 4))->id[n++] = 0x69;
        }
        func_00249470((s32) (arg0 + 0x20), (s32) (void *)D_00513800, 0x280, 0xC0, 0x140, 0x20);
        win_post((Handle *) (arg0 + 0x20), D_00513980[0], (s128) 0);
        ((Rows *) (arg0 + 4))->id[n] = 0x6D;
        func_00249898((s32) (arg0 + 0x20));
        func_002498F0((s32) (arg0 + 0x20), 6);
        query_send_set_rect((s32) (arg0 + 0x20), vec_set(0.08f, 0.07f, 0.795735f, 0.86981f));
        func_00248FD8((s32) (arg0 + 0x20), vec_set(0.06f, 0.22f, 0.09f, 0.0f));
        func_002499A8((s32) (arg0 + 0x20), D_00513990[0]);
        func_0020F0F8(arg0, 0x69);
        break;
    case 0x69:
        r = func_002491A0((s32) (arg0 + 0x20));
        if (r != 0) {
            s32 k = 0x272C;

            if (M2C_FIELD(arg0, s32 *, 0xE8) != 2) {
                k = 0x2729;
            }

            if (M2C_FIELD(arg0, s32 *, 0xE8) != 2) {
                k = 0x2729;
            }
            if (M2C_FIELD(arg0, s32 *, 0xE8) == 2) {
                k = 0x272C;
            }
            switch (M2C_FIELD(arg0 + r * 4, s32 *, 0x280)) {
            case 0x67:
                M2C_FIELD(arg0, s32 *, 0xE0) = 1;
                dance_set_state(arg0, k);
                break;
            case 0x68:
                M2C_FIELD(arg0, s32 *, 0xE0) = 2;
                dance_set_state(arg0, k);
                break;
            case 0x69:
                M2C_FIELD(arg0, s32 *, 0xE0) = 3;
                dance_set_state(arg0, k);
                break;
            case 0x6D:
                dance_set_state(arg0, 0x2727);
                break;
            }
        }
        break;
    case 0x6B:
        debug_printf((s32) (void *)D_005139A0);
        break;
    }
}
