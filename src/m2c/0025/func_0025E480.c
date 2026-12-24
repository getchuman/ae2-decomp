#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "mmi.h"
#include "handle.h"
extern Handle D_0051BB40;
extern Handle D_0051BB50;
extern s128 D_0051BB60[];
Handle func_0024CB90(s32, s128, s128);
void func_0025E218(s32, s128, s32, s128);
void func_0024C158(Handle *, s32, s128);
void func_0024C020(Handle *, s128);
s32 func_0024B0B8(Handle *);
static inline Handle new_node(s32 f, Handle x, Handle y) {
    return func_0024CB90(f, *(s128 *) &x, *(s128 *) &y);
}
Handle func_0025E480(s32 arg1) {
    Handle h = new_node((s32) func_0025E218, D_0051BB40, D_0051BB50);

    func_0024C158(&h, 0, 0);
    func_0024C020(&h, D_0051BB60[0]);
    M2C_FIELD(func_0024B0B8(&h), s32 *, 0x14) = arg1;
    return h;
}
