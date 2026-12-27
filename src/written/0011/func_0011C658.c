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

s32 func_0011C658(s32 arg0, s32 arg1) {
    /* Matching device: preserve the shared call argument and register allocation across phases. */
    VecUnion sp0;
    VecUnion sp10;
    s128 hit;
    s128 normal;
    f32 radius;
    f32 limit;
    s128 temp_a1;
    s128 temp_a2;
    s128 temp_a3;
    s128 point;
    s128 other;
    s128 position;
    s128 origin;
    s32 bits;
    s32 data;
    s32 phase;
    s32 model;
    s32 work;
    s32 flags;
    s32 channel;
    s32 actor;
    s32 action;
    register s32 target __asm__("$4");
    s32 nextPhase;
    s32 next;
    s32 mask;
    s32 close;
    s32 inside;
    s32 nearby;
    s32 state;
    s32 info;

    actor = func_001FEE50(arg0);
    channel = func_001FE688(actor);
    work = func_001FEE58(arg0);
    phase = func_001FEE60(arg0);
    data = func_001FE5C0(actor);
    model = func_001FE678(actor);
    flags = func_001FE660(actor);
    if (phase != 0) {
        goto block_91;
    }
    mask = 0;
    next = M2C_FIELD(work, s32 *, 0x40);
    if (func_001DA8C8(func_001DA6F8(M2C_FIELD(work, s32 *, 0))) & 1) {
        goto block_3;
    }
    action = M2C_FIELD(work, s32 *, 0x40);
    goto block_6;
block_3:
    func_001FEF50(arg0);
    target = arg0;
    nextPhase = 1;
    goto step;
block_6:
    if (action == 8) {
        goto block_8;
    }
    bits = M2C_FIELD(work, s32 *, 0x44);
    goto block_14;
block_8:
    if (func_001FEEA8(arg0) == 0) {
        func_00124638(arg0, M2C_FIELD(work, s128 *, 0x30), M2C_FIELD(work, s32 *, 0x44));
    }
    next = 1;
    goto block_87;
block_14:
    if (!(bits & 6)) {
        goto block_16;
    }
    mask = 3;
    next = 8;
    goto block_87;
block_16:
    if (action != 3) {
        goto block_23;
    }
    if (func_001FEEA8(arg0) == 0) {
        func_00124C50(arg0);
    }
    next = 1;
    goto block_87;
block_23:
    if (!(bits & 0x40)) {
        goto block_26;
    }
    mask = 3;
    next = 3;
    goto block_87;
block_26:
    if (action != 4) {
        goto block_33;
    }
    if (func_001FEEA8(arg0) == 0) {
        func_00124840(arg0);
    }
    next = 1;
    goto block_87;
block_33:
    if (!(bits & 0x80)) {
        goto block_36;
    }
    mask = 3;
    next = 4;
    goto block_87;
block_36:
    if (action != 0) {
        goto block_42;
    }
    if (func_001FEEA8(arg0) != 0) {
        goto block_40;
    }
    func_00120860(arg0, M2C_FIELD(work, s128 *, 0x10));
    goto block_87;
block_40:
    if (!(func_001E32C0(flags) & 6)) {
        goto block_87;
    }
    mask = 1;
    next = 6;
    goto block_87;
block_42:
    if (action != 1) {
        goto block_63;
    }
    if (func_001FEEA8(arg0) != 0) {
        goto block_51;
    }
    if (vec_is_nonzero(M2C_FIELD(data, s128 *, 0x100)) != 0) {
        goto block_48;
    }
    goto block_50;
block_48:
    func_00123A00(arg0, M2C_FIELD(work, s128 *, 0x20));
    goto block_52;
block_50:
    func_00123A00(arg0, (s128) 0);
    goto block_52;
block_51:
block_52:
    state = func_001FE5C0(actor);
    radius = float_max(M2C_FIELD(state, f32 *, 0x26C), M2C_FIELD(state, f32 *, 0x29C));
    if (vec_is_nonzero(M2C_FIELD(state, s128 *, 0x100)) == 0) {
        goto block_54;
    }
    point = M2C_FIELD(func_002C3208(), s128 *, 0x10);
    sp0.v = vec_distance(func_00207D60(func_001FE678(actor)), point);
    close = 1;
    if (sp0.f[0] < radius) {
        goto block_55;
    }
block_54:
    close = 0;
block_55:
    if (close == 0) {
        goto block_58;
    }
    mask = 1;
    next = 9;
    goto block_87;
block_58:
    if (!(func_001E32C0(flags) & 1)) {
        goto block_60;
    }
    mask = 1;
    next = 7;
    goto block_87;
block_60:
    if (!(func_001E32C0(flags) & 8)) {
        goto block_87;
    }
    func_001E32C8(flags, 8);
    goto block_87;
block_63:
    if (action != 6) {
        goto block_70;
    }
    if (func_001FEEA8(arg0) == 0) {
        func_00124340(arg0);
    }
    next = 1;
    goto block_87;
block_70:
    if (action != 7) {
        goto block_77;
    }
    if (func_001FEEA8(arg0) == 0) {
        func_00124180(arg0);
    }
    next = 0;
    goto block_87;
block_77:
    if (action != 9) {
        goto block_87;
    }
    if (func_001FEEA8(arg0) == 0) {
        func_00107CF8(arg0);
    }
    info = func_001FE5C0(actor);
    limit = float_max(M2C_FIELD(info, f32 *, 0x26C), M2C_FIELD(info, f32 *, 0x29C));
    if (vec_is_nonzero(M2C_FIELD(info, s128 *, 0x100)) != 0) {
        other = M2C_FIELD(func_002C3208(), s128 *, 0x10);
        sp10.v = vec_distance(func_00207D60(func_001FE678(actor)), other);
        inside = 1;
        if (sp10.f[0] < limit) {
            goto block_85;
        }
        inside = 0;
    block_85:
        nearby = inside;
    } else {
        nearby = 0;
    }
    next = (nearby == 0) ? 1 : next;
block_87:
    func_001FEFB8(arg0, arg1 | mask);
    if (func_001FEEA8(arg0) != 0) {
        goto block_122;
    }
    M2C_FIELD(work, s32 *, 0x40) = next;
    return func_0011C658(arg0, arg1);
block_91:
    if (phase != 1) {
        goto block_100;
    }
    if (func_001FEEA8(arg0) != 0) {
        goto block_96;
    }
    origin = func_00207D60(model);
    func_001D2D68(origin, vec_sub(origin, vec_only_y((50.0f))), (s32) &hit, (s32) &normal);
    func_00103640(arg0, hit, M2C_FIELD((void *)D_004E6E30, s128 *, 0), 0, 0x10, 0, 5.0f);
block_96:
    func_001FEFB8(arg0, arg1);
    if (func_001FEEA8(arg0) == 0) {
        position = func_00207D60(func_001FE678(actor));
        func_001FE640(actor, func_00202290(func_001FE628(actor), position), 0);
        target = arg0;
        nextPhase = 2;
        goto step;
    }
    func_001E0D18(channel, 4);
    goto block_122;
block_100:
    if (phase != 2) {
        goto block_113;
    }
    if (func_001FEEA8(arg0) != 0) {
        goto block_105;
    }
    func_001003A0(arg0);
    M2C_FIELD(work, s32 *, 0x44) = (s32) (M2C_FIELD(work, s32 *, 0x44) & ~0x20);
block_105:
    if (!(M2C_FIELD(work, s32 *, 0x44) & 0xC6)) {
        goto block_107;
    }
    func_001FEFB8(arg0, arg1 | 1);
    goto block_108;
block_107:
    func_001FEFB8(arg0, arg1);
block_108:
    if (func_001FEEA8(arg0) != 0) {
        goto block_122;
    }
    target = arg0;
    nextPhase = phase + 1;

step:
    func_001FEE68(target, nextPhase);
    return func_0011C658(arg0, arg1);
block_113:
    if (phase != 3) goto inactive;
    if (func_001FEEA8(arg0) != 0) {
        goto block_121;
    }
    temp_a1 = (s128) 0;
    temp_a2 = (s128) 0;
    temp_a3 = (s128) 0;
    if (!(M2C_FIELD(work, s32 *, 0x44) & 0x40)) {
        goto block_119;
    }
    func_0010AD48(arg0, temp_a1, temp_a2, temp_a3, 3);
    goto block_120;
block_119:
    func_0010AD48(arg0, temp_a1, (s128) 0, (s128) 0, 5);
    func_001E32A8(flags, 1);
block_120:
    M2C_FIELD(work, s32 *, 0x44) = (s32) (M2C_FIELD(work, s32 *, 0x44) | 0x20);
block_121:
    func_001FEFB8(arg0, arg1);
block_122:
    M2C_FIELD(work, s32 *, 0x44) = (s32) (M2C_FIELD(work, s32 *, 0x44) & 0x121);
    return 1;
inactive:
    return 3;
}
