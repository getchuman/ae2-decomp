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

s32 func_0011BC48(s32 arg0, s32 inputFlags) {
    /* Matching device: keep the flags, phase and next state in s6, s4 and s2. */
    register s32 arg1 __asm__("$22") = inputFlags;
    f32 firstDistance;
    f32 secondDistance;
    s32 context;
    f32 firstRadius;
    f32 secondRadius;
    s128 firstPoint;
    s128 secondPoint;
    s128 empty;
    s32 data;
    s32 status;
    s32 work;
    register s32 phase __asm__("$20");
    s32 control;
    s32 owner;
    s32 flags;
    s32 oldState;
    s32 nextPhase;
    register s32 nextState __asm__("$18");
    s32 extra;
    s32 firstCheck;
    s32 secondCheck;
    s32 inRange;
    void *firstData;
    void *secondData;

    owner = func_001FEE50(arg0);
    context = func_001FE688(owner);
    work = func_001FEE58(arg0);
    phase = func_001FEE60(arg0);
    data = func_001FE5C0(owner);
    control = func_001FE660(owner);
    if (phase != 0) {
        goto block_99;
    }
    flags = M2C_FIELD(work, s32 *, 0x34);
    extra = 0;
    nextState = M2C_FIELD(work, s32 *, 0x30);
    if (!(flags & 0x100)) {
        goto block_4;
    }
    extra = 3;
    goto update;
block_4:
    if (nextState != 8) {
        goto block_12;
    }
    if (func_001FEEA8(arg0) == 0) {
        func_00124638(arg0, (s128) 0, M2C_FIELD(work, s32 *, 0x34));
    }
    nextState = 1;
    goto update;
block_12:
    if (!(flags & 6)) {
        goto block_15;
    }
    extra = 3;
    nextState = 8;
    goto update;
block_15:
    if (nextState != 3) {
        goto block_22;
    }
    if (func_001FEEA8(arg0) == 0) {
        func_00124C50(arg0);
    }
    nextState = 1;
    goto update;
block_22:
    if (!(flags & 0x40)) {
        goto block_25;
    }
    extra = 3;
    nextState = 3;
    goto update;
block_25:
    if (nextState != 4) {
        goto block_32;
    }
    if (func_001FEEA8(arg0) == 0) {
        func_00124840(arg0);
    }
    nextState = 1;
    goto update;
block_32:
    if (!(flags & 0x80)) {
        goto block_35;
    }
    extra = 3;
    nextState = 4;
    goto update;
block_35:
    if (nextState != 0) {
        goto block_41;
    }
    if (func_001FEEA8(arg0) != 0) {
        goto block_38;
    }
    func_00120860(arg0, M2C_FIELD(work, s128 *, 0x10));
block_38:
    if (!(func_001E32C0(control) & 6)) {
        goto update;
    }
    extra = 1;
    nextState = 6;
    goto update;
block_41:
    if (nextState != 1) {
        goto block_56;
    }
    if (func_001FEEA8(arg0) != 0) {
        goto block_46;
    }
    func_00120860(arg0, M2C_FIELD(work, s128 *, 0x20));
    func_001E32A8(control, 1);
block_46:
    firstData = (void *)func_001FE5C0(owner);
    firstRadius = float_max(M2C_FIELD(firstData, f32 *, 0x26C), M2C_FIELD(firstData, f32 *, 0x29C));
    if (vec_is_nonzero(M2C_FIELD(firstData, s128 *, 0x100)) == 0) {
        goto block_48;
    }
    firstPoint = M2C_FIELD(func_002C3208(), s128 *, 0x10);
    firstDistance = vec_x(vec_distance(func_00207D60(func_001FE678(owner)), firstPoint));
    firstCheck = 1;
    if (firstDistance < firstRadius) {
        goto block_49;
    }
block_48:
    firstCheck = 0;
block_49:
    if (firstCheck == 0) {
        goto block_51;
    }
    extra = 1;
    nextState = 9;
    goto update;
block_51:
    if (!(func_001E32C0(control) & 1)) {
        goto block_53;
    }
    extra = 1;
    nextState = 7;
    goto update;
block_53:
    if (!(func_001E32C0(control) & 8)) {
        goto update;
    }
    func_001E32C8(control, 8);
    goto update;
block_56:
    if (nextState != 6) {
        goto block_63;
    }
    if (func_001FEEA8(arg0) == 0) {
        func_00124340(arg0);
    }
    nextState = 1;
    goto update;
block_63:
    if (nextState != 7) {
        goto block_70;
    }
    if (func_001FEEA8(arg0) == 0) {
        func_00124180(arg0);
    }
    nextState = 0;
    goto update;
block_70:
    if (nextState != 9) {
        goto update;
    }
    if (func_001FEEA8(arg0) != 0) {
        goto block_76;
    }
    if (M2C_FIELD(data, s32 *, 0x260) >= 0) {
        goto block_75;
    }
    func_00107CF8(arg0);
    goto block_76;
block_75:
    func_001073B8(arg0);
block_76:
    secondData = (void *)func_001FE5C0(owner);
    secondRadius = float_max(M2C_FIELD(secondData, f32 *, 0x26C), M2C_FIELD(secondData, f32 *, 0x29C));
    if (vec_is_nonzero(M2C_FIELD(secondData, s128 *, 0x100)) != 0) {
        secondPoint = M2C_FIELD(func_002C3208(), s128 *, 0x10);
        secondDistance = vec_x(vec_distance(func_00207D60(func_001FE678(owner)), secondPoint));
        secondCheck = 1;
        if (secondDistance < secondRadius) {
            goto block_81;
        }
        secondCheck = 0;
    block_81:
        inRange = secondCheck;
    } else {
        inRange = 0;
    }
    nextState = (inRange == 0) ? 1 : nextState;
update:
    status = func_001FEFB8(arg0, arg1 | extra);
    if (func_001FEEA8(arg0) != 0) {
        goto block_95;
    }
    if (!(M2C_FIELD(work, s32 *, 0x34) & 0x100)) {
        goto block_90;
    }
    nextPhase = phase + 1;
    M2C_FIELD(work, s32 *, 0x30) = 8;
    goto setPhase;
block_90:
    oldState = M2C_FIELD(work, s32 *, 0x30);
    if (oldState == 3) {
        goto block_92;
    }
    M2C_FIELD(work, s32 *, 0x30) = nextState;
    goto retry;
block_92:
    if (status == oldState) {
        goto advance;
    }
    M2C_FIELD(work, s32 *, 0x30) = nextState;
    goto retry;
block_95:
    if (M2C_FIELD(work, s32 *, 0x30) != 1) {
        goto block_97;
    }
    func_001E0D18(context, 3);
block_97:
    func_001E32E0(control, 1);
    goto finish;
block_99:
    if (phase != 1) {
        goto block_107;
    }
    if (func_001FEEA8(arg0) != 0) {
        goto block_105;
    }
    if (M2C_FIELD(work, s32 *, 0x30) == 3) {
        goto block_105;
    }
    func_00100210(arg0, M2C_FIELD((void *)D_004E6E10, s128 *, 0), 0, 0);
    M2C_FIELD(work, s32 *, 0x34) = (s32) (M2C_FIELD(work, s32 *, 0x34) | 0x20);
block_105:
    func_001FEFB8(arg0, arg1);
    if (func_001FEEA8(arg0) == 0) {
        goto advance;
    }
    func_001E0D18(context, 4);
    goto finish;
block_107:
    if (phase != 2) {
        goto block_120;
    }
    if (func_001FEEA8(arg0) != 0) {
        goto block_113;
    }
    if (M2C_FIELD(work, s32 *, 0x30) == 3) {
        goto block_113;
    }
    func_001003A0(arg0);
    M2C_FIELD(work, s32 *, 0x34) = (s32) (M2C_FIELD(work, s32 *, 0x34) & ~0x20);
block_113:
    if (!(M2C_FIELD(work, s32 *, 0x34) & 0xC6)) {
        goto block_115;
    }
    func_001FEFB8(arg0, arg1 | 1);
    goto block_116;
block_115:
    func_001FEFB8(arg0, arg1);
block_116:
    if (func_001FEEA8(arg0) != 0) {
        goto finish;
    }
advance:
    nextPhase = phase + 1;
setPhase:
    func_001FEE68(arg0, nextPhase);
retry:
    return func_0011BC48(arg0, arg1);
block_120:
    if (phase != 3) {
        goto inactive;
    }
    if (func_001FEEA8(arg0) != 0) {
        goto block_131;
    }
    empty = (s128) 0;
    if (M2C_FIELD(work, s32 *, 0x34) & 0x40) {
        goto block_127;
    }
    if (M2C_FIELD(work, s32 *, 0x30) != phase) {
        goto block_129;
    }
    empty = (s128) 0;
block_127:
    func_0010AD48(arg0, empty, (s128) 0, (s128) 0, 3);
    goto block_130;
block_129:
    func_0010AD48(arg0, empty, (s128) 0, (s128) 0, 5);
    func_001E32A8(control, 1);
block_130:
    M2C_FIELD(work, s32 *, 0x34) = (s32) (M2C_FIELD(work, s32 *, 0x34) | 0x20);
block_131:
    func_001FEFB8(arg0, arg1);
finish:
    M2C_FIELD(work, s32 *, 0x34) = (s32) (M2C_FIELD(work, s32 *, 0x34) & 0x121);
    return 1;
inactive:
    return 3;
}
