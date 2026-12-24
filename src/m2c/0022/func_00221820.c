#include "common.h"
#include "m2c_macros.h"

#include "handle.h"
void func_0024CB90(s32, s32, s128, s128);
s32 func_00221618();
void func_0024C158(s32, s32, s128);
void func_0024C020(s32, s128);
s32 func_0024B240(s32, s128, s32, s128);
extern s128 D_00516700;
extern s128 D_00516710;
extern u16 D_0053531C;
extern Handle D_005166E0[];
extern Handle D_005166F0[];
extern s32 D_00555F40[];

/* The game writes the second half of a handle first. */
#define copy_handle(to, from) { s64 a_ = ((s64 *) (from))[0]; s64 b_ = ((s64 *) (from))[1]; ((s64 *) (to))[1] = b_; ((s64 *) (to))[0] = a_; }
typedef union { Handle h; s128 v; } HandleBits;
void func_00221820(void) {
    if (D_0053531C == 0) {
        HandleBits x, y;
        D_0053531C = 1;
        x.h = D_005166E0[0];
        y.h = D_005166F0[0];
        func_0024CB90((s32) D_00555F40, (s32) func_00221618, x.v, y.v);
        func_0024C158((s32) D_00555F40, 0, 0);
        func_0024C020((s32) D_00555F40, D_00516700);
    }
    func_0024B240((s32) D_00555F40, D_00516710, 6, 0);
}
