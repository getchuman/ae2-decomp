#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_001DA8F8(s32);
extern s32 D_005364C0;
extern s32 D_005364BC;
#define Gw(p, o) (*(s32 *) ((p) + (o)))
static inline s64 is_owner(s32 item, s32 owner) {
    s32 result = 0;

    if (Gw(item, 0x18) != 0) {
        result = Gw(item, 0x14) == owner;
    }
    return result;
}
static inline s64 matches(s32 item, s32 owner, s128 name) {
    s64 own = is_owner(item, owner);
    s32 result = 0;

    if (own) {
        if (vec_is_zero(name) || vec_equal(*(s128 *) item, name)) {
            result = 1;
        }
    }
    return result;
}

s32 func_001C5668(s32 *arg0, s32 arg1, s128 arg2, s32 arg3) {
    s32 i = 0;
    s32 count = 0;

    for (; i < D_005364C0 && count < arg3; i++) {
        s32 item = D_005364BC + i * 0x20;

        if (matches(item, arg1, arg2) && M2C_FIELD(item, s32 *, 0x10) != 0) {
            if (func_001DA8F8(M2C_FIELD(item, s32 *, 0x10)) == 0) {
                M2C_FIELD(item, s32 *, 0x10) = 0;
            }
            if (M2C_FIELD(item, s32 *, 0x10) != 0) {
                arg0[count++] = item;
            }
        }
    }
    return count;
}
