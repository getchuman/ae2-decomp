#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
extern s128 D_0046A8A0[];
extern s128 D_0046A8B0[];
extern s128 D_005179E0[];
extern s128 D_005179F0[];
extern s128 D_00517A00[];
extern s128 D_00517A10[];
extern s128 D_00517A20[];
extern s128 D_00517A30[];
extern s128 D_00517A40[];
extern s128 D_00517A50[];
extern s128 D_00517A60[];
extern s128 D_00517A70[];
extern s128 D_00517A80[];
extern s128 D_00517A90[];
extern s128 D_00517AA0[];
extern s128 D_00517AB0[];
extern s128 D_00517AC0[];
extern s128 D_00517AD0[];
Handle func_00238348(s128, s128, s128);
s32 func_0024B318(Handle *, s128, s128);
void func_0024C1D0(Handle *, s128);
s128 func_00228CB8(s32, s32);
void func_0024C240(Handle *, s128);
void func_0024C828(Handle *, s128);
void func_00238A90(Handle *, s128);
void func_00238658(Handle *, s128);
void func_00229B80(u8 *arg0, s32 arg1, s128 arg2) {
    Handle h = func_00238348(arg2, D_0046A8A0[0], D_0046A8B0[0]);
    func_0024B318(&h, D_005179E0[0], D_005179F0[0]);
    func_0024B318(&h, D_00517A00[0], vec_splat(128.0f));
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        func_0024C1D0(&h, func_00228CB8(0x10, 0x16C));
        func_0024C240(&h, vec_set(0.9375f, 0.114465f, 0.0f, 0.0f));
        func_0024C828(&h, vec_set(0.115f, 0.035f, 0.0f, 0.0f));
        func_00238A90(&h, D_00517A10[0]);
    } else {
        func_0024C1D0(&h, func_00228CB8(0x10, 0x15D));
        func_0024C240(&h, vec_set(0.9375f, 0.114465f, 0.0f, 0.0f));
        func_0024C828(&h, vec_set(0.115f, 0.035f, 0.0f, 0.0f));
        func_00238A90(&h, D_00517A20[0]);
    }
    M2C_FIELD(arg0, Handle *, 0x650) = h;
    if (arg1 != -1) {
        VecUnion v;
        v.v = D_00517A30[0];
        switch (arg1) {
        case 0x6382:
            v.v = D_00517A40[0];
            break;
        case 0x6383:
            v.v = D_00517A50[0];
            break;
        case 0x6384:
            v.v = D_00517A60[0];
            break;
        case 0x6385:
            v.v = D_00517A70[0];
            break;
        case 0x6386:
            v.v = D_00517A80[0];
            break;
        case 0x6387:
            v.v = D_00517A90[0];
            break;
        case 0x6388:
            v.v = D_00517AA0[0];
            break;
        case 0x6389:
            v.v = D_00517AB0[0];
            break;
        case 0x638A:
            v.v = D_00517AC0[0];
            break;
        }
        func_00238658(&h, v.v);
    } else {
        func_00238658(&h, D_00517AD0[0]);
    }
}
