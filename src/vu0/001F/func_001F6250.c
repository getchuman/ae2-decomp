#include "common.h"
#include "script_stack.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#define low_long(v) ({ s64 r_; __asm__("or %0,%1,$0" : "=r"(r_) : "r"(v)); r_; })
s32 func_0012E210(s32, s128) __attribute__((pure));
s32 func_00192278(f32, s128, s128, s128, s128);
s32 func_00192458(s32, s128, f32);
s32 func_001B7A88(s32, s128, f32);
s32 func_001B7E98(s128);
s128 func_001DA888(s32);
s128 func_001DA898(s32) __attribute__((pure));
void func_001DA8C0(s32, s32);
s32 func_001DA978(s32);
s32 func_002812C0(s128, s128, s128, f32);
s32 func_00342F38(s128);
s32 func_00342F70(s32);
s32 func_003480D0(s128);

extern s32 D_00536598;

static inline s32 name_state(s128 name) {
    s32 i;

    for (i = 0; i < 15; i++) {
        if (vec_from_byte(name, i) == 'f') {
            return 0xC;
        }
    }
    return 0;
}

static inline s32 name_flags(s128 name, s32 flags) {
    s32 i;

    for (i = 0; i < 15; i++) {
        s8 c = vec_from_byte(name, i);

        if (c == 'k') {
            flags |= 0x10000;
        } else if (c == 'v') {
            flags |= 0x100000;
        } else if (c == 's') {
            flags |= 0x200000;
        } else {
            break;
        }
    }
    return flags;
}

void func_001F6250(s32 arg0, s32 arg1) {
    s128 v147_;
    s32 v891_;
    s32 v636_;
    s32 v751_;
    s128 v555_;
    s128 v362_;
    s32 v436_;
    s128 v348_;
    s32 sp0;
    s128 v903_;
    s32 v815_;
    s128 v442_;
    s32 number;
    s32 temp_s5;
    f32 v386_;
    s32 v;
    s128 name;
    s128 text;
    s128 temp_s4;
    s128 temp_s3;
    s128 kind;
    s64 temp_s7;
    f32 v502_;
    u32 v562_;
    s128 v372_;
    s32 temp_s6;
    s128 v940_;
    s32 v48_;
    f32 v802_;
    s32 v993_;
    u32 item;
    s32 v920_;
    s128 v133_;
    s64 temp_fp;
    s32 v423_;
    name = script_arg(0);
    temp_s5 = 0x80 + arg1;
    sp0 = low_word(script_arg(1));
    temp_s7 = low_long(script_arg(2));
    temp_fp = low_long(script_arg(3));
    v751_ = func_001DA978(arg0);
    v993_ = v751_;
    v903_ = func_001DA888(arg0);
    v423_ = v993_;
    temp_s6 = v423_;
    v555_ = (v903_);
    temp_s3 = (v555_);
    temp_s4 = func_001DA898(arg0);

    func_001DA8C0(arg0, 4);
    v562_ = ((func_0012E210(D_00536598, name)));
    v48_ = v562_;
    item = (v48_);
    v362_ = M2C_FIELD(item, s128 *, 0x40);
    M2C_FIELD(arg1, s32 *, 0) = item;
    kind = (((v362_)));
    M2C_FIELD(temp_s6, s32 *, 0x40) = name_state(kind);
    v386_ = M2C_FIELD(item, f32 *, 0x3C);
    M2C_FIELD(arg1, u64 *, 8) = (u32) temp_s6;
    M2C_FIELD(arg1, s64 *, 0x10) = temp_s7;
    M2C_FIELD(arg1, s64 *, 0x18) = temp_fp;
    M2C_FIELD(arg1, s32 *, 0x20) = sp0;
    v802_ = v386_;
    M2C_FIELD(arg1, s32 *, 0x24) = name_flags(kind, (s32) (v802_ * 10.0f));
    v636_ = M2C_FIELD(M2C_FIELD(arg1, s32 *, 0), s32 *, 0x38);
    v436_ = v636_;
    v920_ = v436_;
    M2C_FIELD(arg1, s32 *, 0x28) = v920_;
    M2C_FIELD(arg1, s128 *, 0x30) = temp_s3;
    M2C_FIELD(arg1, s128 *, 0x40) = temp_s3;
    M2C_FIELD(arg1, s128 *, 0x50) = temp_s4;
    v502_ = M2C_FIELD(item, f32 *, 0x5C);
    M2C_FIELD(arg1, s128 *, 0x60) = vec_scale(temp_s4, (v502_));
    v940_ = M2C_FIELD(item, s128 *, 0x10);
    text = v940_;
    M2C_FIELD(arg1, s32 *, 0x70) = 0;
    if (vec_is_nonzero(text)) {
        M2C_FIELD(temp_s5, s32 *, 0x4C) = 7;
        v815_ = ((func_003480D0(text)));
        v442_ = M2C_FIELD(item, s128 *, 0x20);
        M2C_FIELD(temp_s5, s32 *, 0x44) = (v815_);
        number = ((func_00342F38((v442_))));
        M2C_FIELD(temp_s5, s32 *, 0x40) = number;
        M2C_FIELD(temp_s5, s32 *, 0x48) = 0;
        M2C_FIELD(arg1, s32 *, 0x1C0) = (func_00342F70(number));
    } else {
        M2C_FIELD(temp_s5, s32 *, 0x44) = -1;
    }
    v372_ = M2C_FIELD(item, s128 *, 0x70);
    text = (v372_);
    if (vec_is_nonzero(text)) {
        v891_ = func_002812C0(text, temp_s3, temp_s4, 1.0f);
        (((((v891_)))));
    }
    number = func_001B7E98(((M2C_FIELD(item, s128 *, 0xC0))));
    if (number >= 0) {
        (func_001B7A88(number, temp_s3, 1.0f));
    }
    v147_ = M2C_FIELD(item, s128 *, 0xD0);
    number = func_001B7E98((v147_));
    if (number >= 0) {
        ((func_001B7A88(number, temp_s3, 1.0f)));
    }
    M2C_FIELD(arg1, s32 *, 0x1C4) = func_00192278(1.0f, M2C_FIELD(item, s128 *, 0x80), temp_s3, vec_negate(temp_s4), (s128) 0);
    v348_ = M2C_FIELD(item, s128 *, 0xE0);
    v133_ = v348_;
    number = func_001B7E98((v133_));
    v = 0;
    if (number >= 0) {
        v = ((func_00192458(number, temp_s3, 1.0f)));
    }
    M2C_FIELD(arg1, s32 *, 0x1C8) = v;
}
