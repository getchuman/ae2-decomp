#include "common.h"
#include "m2c_macros.h"
#include "handle.h"
#include "mmi.h"
#include "vu0.h"
#include "version.h"

void func_0020F0F8(s32, s32);
Handle query_make(s128);
void func_002498F0(s32, s32);
void func_00249898(s32);
void func_00249470(s32, s32, u16, u16, u16, u16);
s32 func_0020C2B0(void);
s64 win_post(s32, s128, s128);
void query_send_set_rect(s32, s128);
void func_00248FD8(s32, s128);
void func_002499A8(s32, s128);
s32 func_002491A0(s32);
void dance_set_state(s32, s32);
void debug_printf(s32);
extern s128 D_00513D10;
extern s128 D_00513D20;
extern s128 D_00513D30;
typedef struct { s32 a[0xA0]; s32 at[8]; } Menu;
extern s8 D_00513800[];
extern s8 D_005139A0[];
extern s16 D_005353B0;

void func_00212E70(s32 arg0) {
    s32 n;
    s32 k;

    switch (M2C_FIELD(arg0, s32 *, 0xC)) {
        case 0x64:
            if (M2C_FIELD(arg0, s32 *, 0x10) == FRAMES(0x3C))
            func_0020F0F8(arg0, 0x67);
            break;
        case 0x67:
        {
            s32 o = arg0 + 4;
            Handle t = query_make(D_00513D10);
            copy_handle((s32 *) (arg0 + 0x20), &t);
            n = 1;
            func_002498F0(arg0 + 0x20, 6);
            func_00249898(arg0 + 0x20);
            func_00249470(arg0 + 0x20, (s32) D_00513800, 0x140, 0xC0, 0x140, 0x20);
            ((Menu *) arg0)->at[1] = 0x64;
            if (func_0020C2B0()) {
                func_00249470(arg0 + 0x20, (s32) D_00513800, 0x140, 0xE0, 0x140, 0x20);
                ((Menu *) arg0)->at[2] = 0x65;
                n = 2;
            }
            func_00249470(arg0 + 0x20, (s32) D_00513800, 0x140, 0x100, 0x140, 0x20);
            ((Menu *) o)->at[n++] = 0x66;
            func_00249470(arg0 + 0x20, (s32) D_00513800, 0x280, 0xC0, 0x140, 0x20);
            win_post(arg0 + 0x20, D_00513D20, 0);
            ((Menu *) o)->at[n++] = 0x6D;
            query_send_set_rect(arg0 + 0x20, vec_set(0.24f, 0.38f, 0.527f, 0.528841f));
            func_00248FD8(arg0 + 0x20, vec_set(0.03f, 0.08f, 0.095f, 0.0f));
            func_002499A8(arg0 + 0x20, D_00513D30);
            func_0020F0F8(arg0, 0x69);
            break;
        }
        case 0x69:
            k = func_002491A0(arg0 + 0x20);
            if (k) {
            D_005353B0 = 0xA;
            switch (((Menu *) arg0)->at[k]) {
                case 0x64:
                    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
                    dance_set_state(arg0, 0x2728);
                    break;
                case 0x65:
                    M2C_FIELD(arg0, s32 *, 0xE8) = 1;
                    dance_set_state(arg0, 0x2728);
                    break;
                case 0x66:
                    M2C_FIELD(arg0, s32 *, 0xE8) = 2;
                    dance_set_state(arg0, 0x2728);
                    break;
                case 0x6D:
                    dance_set_state(arg0, 0x2726);
                    break;
            }
        }
            break;
        case 0x6B:
            debug_printf((s32) D_005139A0);
            break;
    }
}
