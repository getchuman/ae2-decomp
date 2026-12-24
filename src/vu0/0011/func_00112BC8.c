#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
void func_00105918(s32);
void func_001090B8(s32);
void func_00123838(s32, s128);
void func_00123A00(s32, s128);
void func_00123F38(s32, s32);
void func_00124180(s32);
void func_00124340(s32);
s32 func_001B7A88(s32, s128, f32);
void func_001DA620(s32, s128, s128);
void func_001E0D18(s32, s32);
void func_001E11F8(s128, s32);
s32 func_001E32C0(s32);
void func_001E32E0(s32, s32);
s32 func_001FE5C0(s32);
void func_001FE610(s32, s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32);
s32 func_001FE688(s32);
s32 func_001FE690(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00207D60(s32);
s128 func_00207D78(s32);
s32 func_002087A8(s32);
void func_00272058(f32, f32, f32, s32);
s32 func_00281290(s128, s128);
s32 func_002C3208(void);

extern M2C_UNK D_004E6660[];
extern M2C_UNK D_004E66F0[];

static inline s32 func_001FEE50_inline(s32 a0) {
    return func_001FEE50(a0);
}

static inline s128 func_00207D60_inline(s32 a0) {
    return func_00207D60(a0);
}

static inline s32 func_00281290_inline(s128 a0, s128 a1) {
    return func_00281290(a0, a1);
}

static inline s32 func_002087A8_inline(s32 a0) {
    return func_002087A8(a0);
}

static inline void func_00123F38_inline(s32 a0, s32 a1) {
    func_00123F38(a0, a1);
}

static inline void func_00124180_inline(s32 a0) {
    func_00124180(a0);
}

static inline void func_00272058_inline(f32 a0, f32 a1, f32 a2, s32 a3) {
    func_00272058(a0, a1, a2, a3);
}

static inline s32 func_001FE660_inline(s32 a0) {
    return func_001FE660(a0);
}

static inline s32 func_001FEEA8_inline(s32 a0) {
    return func_001FEEA8(a0);
}

static inline s32 func_001E32C0_inline(s32 a0) {
    return func_001E32C0(a0);
}

static inline void func_001E0D18_inline(s32 a0, s32 a1) {
    func_001E0D18(a0, a1);
}

static inline void func_001E11F8_inline(s128 a0, s32 a1) {
    func_001E11F8(a0, a1);
}

static inline void func_00105918_inline(s32 a0) {
    func_00105918(a0);
}

static inline void func_00123838_inline(s32 a0, s128 a1) {
    func_00123838(a0, a1);
}

static inline s32 func_001FE678_inline(s32 a0) {
    return func_001FE678(a0);
}

static inline s128 func_00207D78_inline(s32 a0) {
    return func_00207D78(a0);
}

static inline void func_001E32E0_inline(s32 a0, s32 a1) {
    func_001E32E0(a0, a1);
}

static inline void func_00124340_inline(s32 a0) {
    func_00124340(a0);
}

static inline s32 func_001FEFB8_inline(s32 a0, s32 a1) {
    return func_001FEFB8(a0, a1);
}

static inline void func_001090B8_inline(s32 a0) {
    func_001090B8(a0);
}

static inline s32 func_001FE690_inline(s32 a0) {
    return func_001FE690(a0);
}

static inline s32 func_001FE688_inline(s32 a0) {
    return func_001FE688(a0);
}

static inline s32 func_001FEE60_inline(s32 a0) {
    return func_001FEE60(a0);
}

static inline s32 func_001B7A88_inline(s32 a0, s128 a1, f32 a2) {
    return func_001B7A88(a0, a1, a2);
}

static inline void func_001FE610_inline(s32 a0, s32 a1) {
    func_001FE610(a0, a1);
}

static inline s32 func_001FE5C0_inline(s32 a0) {
    return func_001FE5C0(a0);
}

static inline void func_00123A00_inline(s32 a0, s128 a1) {
    func_00123A00(a0, a1);
}

static inline void func_001DA620_inline(s32 a0, s128 a1, s128 a2) {
    func_001DA620(a0, a1, a2);
}

static inline s32 func_001FEE58_inline(s32 a0) {
    return func_001FEE58(a0);
}

static inline s32 func_001FE660_a(s32 a0) {
    s32 r = func_001FE660(a0);
    do { } while (0);
    return r;
}
s32 func_00112BC8(s32 arg0, s32 arg1) {
    s32 self, flags, work, list, state, set, body, target, next, turn, o, busy, r;
    s128 pos;
    f32 d;
    self = func_001FEE50(arg0);
    flags = func_001FE688(self);
    work = func_001FEE58(arg0);
    list = func_001FE690(self);
    state = func_001FEE60(arg0);
    set = func_001FE5C0(self);
    body = func_001FE678(self);
    target = func_001FE660(self);
    if (M2C_FIELD(work, s32 *, 0x1C) & 4) {
        pos = mat_apply(func_002087A8(M2C_FIELD(list, s32 *, 0)), vec_unit_w());
        func_001E11F8(pos, (s32) D_004E6660);
        func_00272058(1.0f, 12.0f, 0.7f, 0x28);
        func_00281290(M2C_FIELD((void *) D_004E66F0, s128 *, 0), pos);
        func_001B7A88(0x1C1, pos, 3.0f);
        func_001B7A88(0x2402, pos, 3.0f);
        pos = func_00207D60(body);
        func_001DA620(M2C_FIELD(work, s32 *, 0x10), pos, func_00207D78(body));
        return 2;
    }
    if (state == 0) {
        turn = 0;
        next = M2C_FIELD(work, s32 *, 0x14);
        if (next == 0) {
            if (func_001FEEA8(arg0) == 0) func_00123838(arg0, M2C_FIELD(work, s128 *, 0));
            if (func_001E32C0(target) & 2) {
                turn = 1;
                next = 6;
            } else if (func_001E32C0(target) & 4) {
                turn = 1;
                next = 5;
            }
        } else if (next == 1) {
            o = func_002C3208();
            d = vec_x(vec_distance(M2C_FIELD(o, s128 *, 0x10), func_00207D60(body)));
            if (func_001FEEA8(arg0) == 0) func_00123A00(arg0, 0);
            if (d < M2C_FIELD(set, f32 *, 0x230)) {
                turn = 1;
                next = 9;
            } else if (func_001E32C0(target) & 1) {
                turn = 1;
                next = 7;
            }
        } else if (next == 5) {
            if (func_001FEEA8(arg0) == 0) func_00123F38(arg0, 1);
            next = 0;
        } else if (next == 6) {
            if (func_001FEEA8(arg0) == 0) func_00124340(arg0);
            next = 1;
        } else if (next == 7) {
            if (func_001FEEA8(arg0) == 0) func_00124180(arg0);
            next = 0;
        } else if (next == 9) {
            o = func_002C3208();
            d = vec_x(vec_distance(M2C_FIELD(o, s128 *, 0x10), func_00207D60(body)));
            if (func_001FEEA8(arg0) == 0) {
                M2C_FIELD(work, s32 *, 0x18)++;
                if (M2C_FIELD(work, s32 *, 0x18) & 1) func_001090B8(arg0);
                else func_00105918(arg0);
            }
            if (d > M2C_FIELD(set, f32 *, 0x230)) next = 1;
        }
        r = func_001FEFB8(arg0, arg1 | turn);
        if (func_001FEEA8(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x14) == 9 && (M2C_FIELD(work, s32 *, 0x18) & 1) && r == 2) func_001FE610(self, 0x22);
            M2C_FIELD(work, s32 *, 0x14) = next;
            return func_00112BC8(arg0, arg1);
        }
        if (M2C_FIELD(work, s32 *, 0x14) == 9) {
            func_001E0D18(flags, 3);
            func_001E32E0(target, 1);
        }
        return 1;
    }
    return 3;
}
