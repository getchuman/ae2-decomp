#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
void func_00100210(s32, s128, s32, s32);
void func_001003A0(s32);
void func_001073B8(s32);
void func_00107CF8(s32);
void func_0010AD48(s32, s128, s128, s128, s32);
void func_00120860(s32, s128);
void func_00124180(s32);
void func_00124340(s32);
void func_00124638(s32, s128, s32);
void func_00124840(s32);
void func_00124C50(s32);
void func_001E0D18(s32, s32);
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32);
void func_001E32C8(s32, s32);
void func_001E32E0(s32, s32);
s32 func_001FE5C0(s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32);
s32 func_001FE688(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);
s128 func_00207D60(s32);
s32 func_002C3208(void);

extern M2C_UNK D_004E6E10[];

static inline s32 player_near(s32 owner) {
    s32 data = func_001FE5C0(owner);
    f32 radius = float_max(M2C_FIELD(data, f32 *, 0x26C), M2C_FIELD(data, f32 *, 0x29C));

    if (vec_is_nonzero(M2C_FIELD(data, s128 *, 0x100)) != 0) {
        s128 point = M2C_FIELD(func_002C3208(), s128 *, 0x10);

        return vec_x(vec_distance(func_00207D60(func_001FE678(owner)), point)) < radius;
    }
    return 0;
}

s32 func_0011BC48(s32 arg0, s32 arg1) {
    s32 owner = func_001FEE50(arg0);
    s32 context = func_001FE688(owner);
    s32 work = func_001FEE58(arg0);
    s32 phase = func_001FEE60(arg0);
    s32 data = func_001FE5C0(owner);
    s32 control = func_001FE660(owner);
    s32 extra;
    s32 state;
    s32 status;

    if (phase == 0) {
        extra = 0;
        state = M2C_FIELD(work, s32 *, 0x30);
        if (M2C_FIELD(work, s32 *, 0x34) & 0x100) {
            extra = 3;
        } else if (state == 8) {
            if (func_001FEEA8(arg0) == 0) {
                func_00124638(arg0, (s128) 0, M2C_FIELD(work, s32 *, 0x34));
            }
            state = 1;
        } else if (M2C_FIELD(work, s32 *, 0x34) & 6) {
            extra = 3;
            state = 8;
        } else if (state == 3) {
            if (func_001FEEA8(arg0) == 0) {
                func_00124C50(arg0);
            }
            state = 1;
        } else if (M2C_FIELD(work, s32 *, 0x34) & 0x40) {
            extra = 3;
            state = 3;
        } else if (state == 4) {
            if (func_001FEEA8(arg0) == 0) {
                func_00124840(arg0);
            }
            state = 1;
        } else if (M2C_FIELD(work, s32 *, 0x34) & 0x80) {
            extra = 3;
            state = 4;
        } else if (state == 0) {
            if (func_001FEEA8(arg0) == 0) {
                func_00120860(arg0, M2C_FIELD(work, s128 *, 0x10));
            }
            if (func_001E32C0(control) & 6) {
                extra = 1;
                state = 6;
            }
        } else if (state == 1) {
            if (func_001FEEA8(arg0) == 0) {
                func_00120860(arg0, M2C_FIELD(work, s128 *, 0x20));
                func_001E32A8(control, 1);
            }
            if (player_near(owner)) {
                extra = 1;
                state = 9;
            } else if (func_001E32C0(control) & 1) {
                extra = 1;
                state = 7;
            } else if (func_001E32C0(control) & 8) {
                func_001E32C8(control, 8);
            }
        } else if (state == 6) {
            if (func_001FEEA8(arg0) == 0) {
                func_00124340(arg0);
            }
            state = 1;
        } else if (state == 7) {
            if (func_001FEEA8(arg0) == 0) {
                func_00124180(arg0);
            }
            state = 0;
        } else if (state == 9) {
            if (func_001FEEA8(arg0) == 0) {
                if (M2C_FIELD(data, s32 *, 0x260) < 0) {
                    func_00107CF8(arg0);
                } else {
                    func_001073B8(arg0);
                }
            }
            if (!player_near(owner)) {
                state = 1;
            }
        }
        status = func_001FEFB8(arg0, arg1 | extra);
        if (func_001FEEA8(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x34) & 0x100) {
                M2C_FIELD(work, s32 *, 0x30) = 8;
                func_001FEE68(arg0, phase + 1);
            } else if (M2C_FIELD(work, s32 *, 0x30) == 3 && status == 3) {
                func_001FEE68(arg0, phase + 1);
            } else {
                M2C_FIELD(work, s32 *, 0x30) = state;
            }
            return func_0011BC48(arg0, arg1);
        }
        if (M2C_FIELD(work, s32 *, 0x30) == 1) {
            func_001E0D18(context, 3);
        }
        func_001E32E0(control, 1);
    } else if (phase == 1) {
        if (func_001FEEA8(arg0) == 0 && M2C_FIELD(work, s32 *, 0x30) != 3) {
            func_00100210(arg0, M2C_FIELD((void *)D_004E6E10, s128 *, 0), 0, 0);
            M2C_FIELD(work, s32 *, 0x34) |= 0x20;
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, phase + 1);
            return func_0011BC48(arg0, arg1);
        }
        func_001E0D18(context, 4);
    } else if (phase == 2) {
        if (func_001FEEA8(arg0) == 0 && M2C_FIELD(work, s32 *, 0x30) != 3) {
            func_001003A0(arg0);
            M2C_FIELD(work, s32 *, 0x34) &= ~0x20;
        }
        if (M2C_FIELD(work, s32 *, 0x34) & 0xC6) {
            func_001FEFB8(arg0, arg1 | 1);
        } else {
            func_001FEFB8(arg0, arg1);
        }
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, phase + 1);
            return func_0011BC48(arg0, arg1);
        }
    } else if (phase == 3) {
        if (func_001FEEA8(arg0) == 0) {
            if ((M2C_FIELD(work, s32 *, 0x34) & 0x40) || M2C_FIELD(work, s32 *, 0x30) == 3) {
                func_0010AD48(arg0, (s128) 0, (s128) 0, (s128) 0, 3);
            } else {
                func_0010AD48(arg0, (s128) 0, (s128) 0, (s128) 0, 5);
                func_001E32A8(control, 1);
            }
            M2C_FIELD(work, s32 *, 0x34) |= 0x20;
        }
        func_001FEFB8(arg0, arg1);
    } else {
        return 3;
    }
    M2C_FIELD(work, s32 *, 0x34) &= 0x121;
    return 1;
}
