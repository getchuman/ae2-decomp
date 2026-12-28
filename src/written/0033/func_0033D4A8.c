#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "script_stack.h"
s128 func_001DA898(s32);
s32 func_00281290(s128, s128);
void func_0033A390(s32, s32);
s32 func_0033ABF8(s32, s32);

extern M2C_UNK D_00526150[];


s128 func_0033D4A8(s32 arg0, s32 arg1, s128 arg2) {
    ScriptValue nameA;
    ScriptValue nameB;
    VecUnion dot;
    s128 name;
    s128 var_v0;
    s32 result;
    s32 state;
    s32 flags;
    s32 newFlags;
    s128 pos;
    /* Matching device: keep the status word in v0 when packing the return. */
    register s32 action __asm__("$2");

    nameA = M2C_MEMBER((void *)D_00526150, ScriptValue *, 0x0);
    nameB = M2C_MEMBER((void *)D_00526150, ScriptValue *, 0x10);
    func_0033A390(arg0, arg1);
    result = func_0033ABF8(arg0, arg1);
    if (!(result & 1)) {
        goto block_24;
    }
    state = M2C_MEMBER(arg1, s32 *, 0x2D4);
    if (state == 1) {
        goto block_18;
    }
    if (state >= 2) {
        goto block_21;
    }
    if (state != 0) {
        goto block_21;
    }
    if (!(M2C_MEMBER(arg1, s32 *, 0x2C0) & 0x04000000)) {
        goto block_6;
    }
    dot.v = vec_dot(func_001DA898(arg0), vec_normalize(M2C_MEMBER(arg1, s128 *, 0x330)));
    var_v0 = (s128) 0;
    if (dot.f[0] > 0.0f) {
        return var_v0;
    }
block_6:
    if (!(M2C_MEMBER(arg1, s32 *, 0x2B8) & 0x20000000)) {
        goto block_13;
    }
    flags = M2C_MEMBER(arg1, s32 *, 0x2CC);
    if (!(flags & 1)) {
        goto block_10;
    }
    name = (s128) nameA.q;
    newFlags = flags & ~1;
    goto block_11;
block_10:
    newFlags = flags | 1;
    name = (s128) nameB.q;
    /* Matching device: retain the separate load of the second script value. */
    __asm__ volatile("" ::: "memory");
block_11:
    pos = M2C_MEMBER(arg1, s128 *, 0x340);
    M2C_MEMBER(arg1, s32 *, 0x2CC) = newFlags;
    func_00281290(name, pos);
    goto block_14;
block_13:
    func_00281290((s128) nameB.q, M2C_MEMBER(arg1, s128 *, 0x340));
block_14:
    if (M2C_MEMBER(arg1, s32 *, 0x2B8) >= 0) {
        goto block_16;
    }
    action = 2;
    M2C_MEMBER(arg1, s32 *, 0x3C4) = action;
block_16:
    /* Matching device: keep the two state assignments separate. */
    __asm__ volatile("" ::: "$2");
    action = 1;
    M2C_MEMBER(arg1, s32 *, 0x2D4) = action;
    goto block_19;
block_18:
block_19:
    if (M2C_MEMBER(arg1, s32 *, 0x2B8) & 0x20000000) {
        goto block_21;
    }
    M2C_MEMBER(arg1, s32 *, 0x2CC) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2CC) | 1);
block_21:
    if (vec_is_zero(M2C_MEMBER(arg1, s128 *, 0x270)) == 0) {
        goto block_24;
    }
    if (!(M2C_MEMBER(arg1, s32 *, 0x2B8) & 0x01000000)) {
        goto block_25;
    }
    M2C_MEMBER(arg1, s32 *, 0x2B4) = (s32) (M2C_MEMBER(arg1, s32 *, 0x2B4) | 1);
block_24:
block_25:
    action = (result == 0) ? 0 : 3;

    return pcpyld(pcpyud((s128)0, (s128)0), prot3w(pextlw(action, (s128)0)));
}
