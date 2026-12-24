#include "common.h"
#include "m2c_macros.h"

#include "handle.h"
void func_0024CB90(s32, s32, s128, s128);
s32 func_00217188();
void func_0024C158(s32, s32, s128);
void func_0024C020(s32, s128);
s32 func_0024B240(s32, s128, s32, s128);
extern s128 D_00514510;
extern s128 D_00514520;
extern u16 D_005352CE;
extern Handle D_005144F0[];
extern Handle D_00514500[];
extern s32 D_00555700[];

/* The game writes the second half of a handle first. */
#define copy_handle(to, from) { s64 a_ = ((s64 *) (from))[0]; s64 b_ = ((s64 *) (from))[1]; ((s64 *) (to))[1] = b_; ((s64 *) (to))[0] = a_; }
typedef union { Handle h; s128 v; } HandleBits;
void func_002173C0(void) {
    if (D_005352CE == 0) {
        HandleBits x, y;
        D_005352CE = 1;
        x.h = D_005144F0[0];
        y.h = D_00514500[0];
        func_0024CB90((s32) D_00555700, (s32) func_00217188, x.v, y.v);
        func_0024C158((s32) D_00555700, 0, 0);
        func_0024C020((s32) D_00555700, D_00514510);
    }
    func_0024B240((s32) D_00555700, D_00514520, 6, 0);
}
