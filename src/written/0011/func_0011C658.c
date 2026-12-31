#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "float_minmax.h"
#include "vu0.h"
void func_001003A0(s32);
void func_00103640(s32, s128, s128, s32, s32, s32, f32);
void func_00107CF8(s32);
void func_0010AD48(s32, s128, s128, s128, s32);
void func_00120860(s32, s128);
void func_00123A00(s32, s128);
void func_00124180(s32);
void func_00124340(s32);
void func_00124638(s32, s128, s32);
void func_00124840(s32);
void func_00124C50(s32);
s32 func_001D2D68(s128, s128, s32, s32);
s32 func_001DA6F8(s32);
s32 func_001DA8C8(s32);
void func_001E0D18(s32, s32);
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32);
void func_001E32C8(s32, s32);
s32 func_001FE5C0(s32);
s32 func_001FE628(s32);
void func_001FE640(s32, s32, s32);
s32 func_001FE660(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE688(s32);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
void func_001FEE68(s32, s32);
s32 func_001FEEA8(s32);
void func_001FEF50(s32);
s32 func_001FEFB8(s32, s32);
s32 func_00202290(s32, s128);
s128 func_00207D60(s32) __attribute__((pure));
s32 func_002C3208(void);

extern M2C_UNK D_004E6E30[];

/* 1 if the player is within the larger of the two distances of the actor's data. The names are guesses. */
static inline s32 player_is_near(s32 actor) {
    s32 data = func_001FE5C0(actor);
    f32 radius = float_max(M2C_FIELD(data, f32 *, 0x26C), M2C_FIELD(data, f32 *, 0x29C));

    if (vec_is_nonzero(M2C_FIELD(data, s128 *, 0x100))) {
        VecUnion distance;
        s128 to = M2C_FIELD(func_002C3208(), s128 *, 0x10);

        distance.v = vec_distance(func_00207D60(func_001FE678(actor)), to);
        return distance.f[0] < radius;
    }
    return 0;
}

s32 func_0011C658(s32 arg0, s32 arg1) {
    s128 hit;
    s128 normal;
    s128 origin;
    s128 position;
    s32 actor = func_001FEE50(arg0);
    s32 channel = func_001FE688(actor);
    s32 work = func_001FEE58(arg0);
    s32 phase = func_001FEE60(arg0);
    s32 data = func_001FE5C0(actor);
    s32 model = func_001FE678(actor);
    s32 flags = func_001FE660(actor);
    s32 mask;
    s32 next;

    if (phase == 0) {
        mask = 0;
        next = M2C_FIELD(work, s32 *, 0x40);
        if (func_001DA8C8(func_001DA6F8(M2C_FIELD(work, s32 *, 0))) & 1) {
            func_001FEF50(arg0);
            func_001FEE68(arg0, 1);
            return func_0011C658(arg0, arg1);
        }
        if (M2C_FIELD(work, s32 *, 0x40) == 8) {
            if (func_001FEEA8(arg0) == 0) {
                func_00124638(arg0, M2C_FIELD(work, s128 *, 0x30), M2C_FIELD(work, s32 *, 0x44));
            }
            next = 1;
        } else if (M2C_FIELD(work, s32 *, 0x44) & 6) {
            mask = 3;
            next = 8;
        } else if (M2C_FIELD(work, s32 *, 0x40) == 3) {
            if (func_001FEEA8(arg0) == 0) {
                func_00124C50(arg0);
            }
            next = 1;
        } else if (M2C_FIELD(work, s32 *, 0x44) & 0x40) {
            mask = 3;
            next = 3;
        } else if (M2C_FIELD(work, s32 *, 0x40) == 4) {
            if (func_001FEEA8(arg0) == 0) {
                func_00124840(arg0);
            }
            next = 1;
        } else if (M2C_FIELD(work, s32 *, 0x44) & 0x80) {
            mask = 3;
            next = 4;
        } else if (M2C_FIELD(work, s32 *, 0x40) == 0) {
            if (func_001FEEA8(arg0) == 0) {
                func_00120860(arg0, M2C_FIELD(work, s128 *, 0x10));
            } else if (func_001E32C0(flags) & 6) {
                mask = 1;
                next = 6;
            }
        } else if (M2C_FIELD(work, s32 *, 0x40) == 1) {
            if (func_001FEEA8(arg0) == 0) {
                if (vec_is_nonzero(M2C_FIELD(data, s128 *, 0x100))) {
                    func_00123A00(arg0, M2C_FIELD(work, s128 *, 0x20));
                } else {
                    func_00123A00(arg0, (s128) 0);
                }
            }
            if (player_is_near(actor)) {
                mask = 1;
                next = 9;
            } else if (func_001E32C0(flags) & 1) {
                mask = 1;
                next = 7;
            } else if (func_001E32C0(flags) & 8) {
                func_001E32C8(flags, 8);
            }
        } else if (M2C_FIELD(work, s32 *, 0x40) == 6) {
            if (func_001FEEA8(arg0) == 0) {
                func_00124340(arg0);
            }
            next = 1;
        } else if (M2C_FIELD(work, s32 *, 0x40) == 7) {
            if (func_001FEEA8(arg0) == 0) {
                func_00124180(arg0);
            }
            next = 0;
        } else if (M2C_FIELD(work, s32 *, 0x40) == 9) {
            if (func_001FEEA8(arg0) == 0) {
                func_00107CF8(arg0);
            }
            if (!player_is_near(actor)) {
                next = 1;
            }
        }
        func_001FEFB8(arg0, arg1 | mask);
        if (func_001FEEA8(arg0) == 0) {
            M2C_FIELD(work, s32 *, 0x40) = next;
            return func_0011C658(arg0, arg1);
        }
    } else if (phase == 1) {
        if (func_001FEEA8(arg0) == 0) {
            origin = func_00207D60(model);
            func_001D2D68(origin, vec_sub(origin, vec_only_y((50.0f))), (s32) &hit, (s32) &normal);
            func_00103640(arg0, hit, M2C_FIELD((void *)D_004E6E30, s128 *, 0), 0, 0x10, 0, 5.0f);
        }
        func_001FEFB8(arg0, arg1);
        if (func_001FEEA8(arg0) == 0) {
            position = func_00207D60(func_001FE678(actor));
            func_001FE640(actor, func_00202290(func_001FE628(actor), position), 0);
            func_001FEE68(arg0, 2);
            return func_0011C658(arg0, arg1);
        }
        func_001E0D18(channel, 4);
    } else if (phase == 2) {
        if (func_001FEEA8(arg0) == 0) {
            func_001003A0(arg0);
            M2C_FIELD(work, s32 *, 0x44) &= ~0x20;
        }
        if (M2C_FIELD(work, s32 *, 0x44) & 0xC6) {
            func_001FEFB8(arg0, arg1 | 1);
        } else {
            func_001FEFB8(arg0, arg1);
        }
        if (func_001FEEA8(arg0) == 0) {
            func_001FEE68(arg0, phase + 1);
            return func_0011C658(arg0, arg1);
        }
    } else if (phase == 3) {
        if (func_001FEEA8(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0x44) & 0x40) {
                func_0010AD48(arg0, (s128) 0, (s128) 0, (s128) 0, 3);
            } else {
                func_0010AD48(arg0, (s128) 0, (s128) 0, (s128) 0, 5);
                func_001E32A8(flags, 1);
            }
            M2C_FIELD(work, s32 *, 0x44) |= 0x20;
        }
        func_001FEFB8(arg0, arg1);
    } else {
        return 3;
    }
    M2C_FIELD(work, s32 *, 0x44) &= 0x121;
    return 1;
}
