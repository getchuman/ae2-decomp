#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00100210(s32, s128, s32, s32);
void func_00100980(s32);
void func_00100D78(s32, s128, s32);
void func_001DAC18(s32);
void func_001E0D18(s32, s32);
s128 func_001E32E8(s32);
s32 func_001E32F0(s32);
u16 func_001F9FD0(s128, s128, s128, s128, s32, s32);
s32 func_001FE5C0(s32);
s32 func_001FE5E8(s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32);
s32 func_001FE688(s32);
s32 func_001FE690(s32);
s32 func_001FE698(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00207D60(s32);
s32 func_002087A8(s32);
s32 func_002C3208(void);
s128 func_002C3370(void);

static inline void turn_to(s32 self, s32 body, s128 to) {
    func_00100D78(self, vec_normalize_xz(vec_sub(to, func_00207D60(body))), 1);
}
static inline s128 direction_xz(s128 from, s128 to) {
    return vec_normalize_xz(vec_sub(to, from));
}
static inline s128 direction_from(s32 body, s128 to) {
    return vec_normalize_xz(vec_sub(to, func_00207D60(body)));
}
static inline s32 done(s32 self, s32 controller) {
    func_001E0D18(controller, 4);
    return 1;
}
/* Where the target is: the player, another actor or a place. */
static inline s128 place_of(s32 target) {
    s32 other = func_001E32F0(target);

    if (other != 0 && M2C_FIELD(other, s32 *, 0x3C) != 0) {
        if (other == func_002C3208()) {
            return func_002C3370();
        }
        return M2C_FIELD(other, s128 *, 0x10);
    }
    return func_001E32E8(target);
}

s32 func_001083C0(s32 arg0, s32 arg1) {
    s32 owner = func_001FEE50(arg0);
    s32 controller = func_001FE688(owner);
    s32 data = func_001FE5E8(owner);
    s32 work = func_001FEE58(arg0);
    s32 transform = func_001FE690(owner);
    s32 state = func_001FEE60(arg0);
    s32 params = func_001FE5C0(owner);
    s32 body = func_001FE678(owner);
    s32 context = func_001FE698(owner);
    s32 target = func_001FE660(owner);

    if ((arg1 & 3) && func_001FEEA8(arg0) == 0) {
        return 2;
    }
    if (state == 0) {
        if (func_001FEEA8(arg0) == 0) {
            func_00100980(arg0);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, state + 1);
            return func_001083C0(arg0, arg1);
        }
        func_001E0D18(controller, 4);
        return 1;
    }
    if (state == 1) {
        if (func_001FEEA8(arg0) == 0) {
            func_00100210(arg0, M2C_FIELD(data, s128 *, 0x270), 0, 0);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, state + 1);
            return func_001083C0(arg0, arg1);
        }
        func_001E0D18(controller, 4);
        return 1;
    }
    if (state == 2) {
        if (func_001FEEA8(arg0) == 0) {
            s128 position = place_of(target);

            M2C_FIELD(work, s128 *, 0) = position;
            func_00100D78(arg0, vec_normalize_xz(vec_sub(position, func_00207D60(body))), 1);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, state + 1);
            return func_001083C0(arg0, arg1);
        }
        func_001E0D18(controller, 4);
        return 1;
    }
    if (state == 3) {
        if (func_001FEEA8(arg0) == 0) {
            func_00100210(arg0, M2C_FIELD(data, s128 *, 0x250), 0, 0);
        }
        if (arg1 & 0x10) {
            func_001DAC18(func_001F9FD0((s128) 0, mat_apply((void *) func_002087A8(M2C_FIELD(transform, s32 *, 0x10)), unit_w()), M2C_FIELD(work, s128 *, 0), M2C_FIELD(params, s128 *, 0x340), 0x16, context));
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, state + 1);
            return func_001083C0(arg0, arg1);
        }
        func_001E0D18(controller, 4);
        return 1;
    }
    return 3;
}
