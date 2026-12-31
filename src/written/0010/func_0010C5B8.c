#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_00100210(s32, s128, s32, s32);
void func_001E0D18(s32, s32);
void func_001E32A8(s32, s32);
s32 func_001E32C0(s32) __attribute__((pure));
void func_001E32C8(s32, s32);
s32 func_001FE5E8(s32);
s32 func_001FE660(s32);
s32 func_001FE688(s32);
void func_001FECA0(s32, s128);
s32 func_001FEE50(s32);
s32 func_001FEE58(s32);
s32 func_001FEE60(s32);
s32 func_001FEEA8(s32);
s32 func_001FEFB8(s32, s32);

extern M2C_UNK D_004E6120[];

s32 func_0010C5B8(s32 arg0, s32 arg1) {
    s32 actor = func_001FEE50(arg0);
    s32 channel = func_001FE688(actor);
    s32 table = func_001FE5E8(actor);
    s32 work = func_001FEE58(arg0);
    s32 phase = func_001FEE60(arg0);
    s32 flags = func_001FE660(actor);
    s32 next;
    s32 mask;

    if (phase == 0) {
        next = M2C_FIELD(work, s32 *, 0);
        mask = 0;
        if (next == 8) {
            if (func_001FEEA8(arg0) == 0) {
                func_00100210(arg0, M2C_FIELD(table, s128 *, 0x110), 0, 0);
                func_001E32A8(flags, 1);
            }
            next = 1;
        } else if (M2C_FIELD(work, s32 *, 4) & 4) {
            mask = 3;
            next = 8;
        } else if (next == 0) {
            if (func_001FEEA8(arg0) == 0) {
                func_00100210(arg0, M2C_FIELD(table, s128 *, 0x30), 0, 0);
            }
            if (func_001E32C0(flags) & 2) {
                mask = 1;
                next = 6;
            }
        } else if (next == 1) {
            if (func_001FEEA8(arg0) == 0) {
                if (random_unit() < 0.5f) {
                    func_00100210(arg0, M2C_FIELD(table, s128 *, 0x40), 0, 0);
                } else {
                    func_00100210(arg0, M2C_FIELD(table, s128 *, 0x50), 0, 0);
                }
            }
            if (func_001E32C0(flags) & 8) {
                func_001E32C8(flags, 8);
            }
            if (func_001E32C0(flags) & 1) {
                mask = 1;
                next = 7;
            }
        } else if (next == 6) {
            if (func_001FEEA8(arg0) == 0) {
                func_00100210(arg0, M2C_FIELD(table, s128 *, 0x80), 0, 0);
                func_001FECA0(actor, M2C_FIELD((void *)D_004E6120, s128 *, 0));
                func_001E32A8(flags, 1);
            }
            next = 1;
        } else if (next == 7) {
            if (func_001FEEA8(arg0) == 0) {
                func_00100210(arg0, M2C_FIELD(table, s128 *, 0x90), 0, 0);
                func_001E32A8(flags, 0);
            }
            next = 0;
        }
        func_001FEFB8(arg0, arg1 | mask);
        if (func_001FEEA8(arg0) == 0) {
            if (M2C_FIELD(work, s32 *, 0) == 8) {
                M2C_FIELD(work, s32 *, 4) &= ~4;
            }
            M2C_FIELD(work, s32 *, 0) = next;
            return func_0010C5B8(arg0, arg1);
        }
        if (M2C_FIELD(work, s32 *, 0) == 1) {
            func_001E0D18(channel, 3);
        } else if (M2C_FIELD(work, s32 *, 0) == 6 || M2C_FIELD(work, s32 *, 0) == 8) {
            func_001E0D18(channel, 4);
        }
        return 1;
    }
    return 3;
}
