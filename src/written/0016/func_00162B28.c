#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
typedef struct { s64 a, b; } Pair64; /* 16 bytes copied in two halves */
void func_00137CD0(s32, s128, s32);
void func_00139580(s32, f32);
s32 func_00160A80(void);
s32 func_00163670(s32);
s32 func_00163788(s32, s128);
void func_00163B88(s32, s32, s32, s32);
void func_00163C58(s32, s128, f32, s32);
s32 func_00163D40(s32);
void func_00163FB0(s32, s32);
void func_00164008(s32);
s32 func_00164048(s32);
s128 func_00164078(s32, f32);
s128 func_0017C778(void);
void func_0017CA68(s32, s32);

void func_00162B28(s32 arg0, s32 arg1) {
    VecUnion first;
    VecUnion second;
    s32 actor;
    s32 nextPhase;

    actor = M2C_FIELD(arg1, s32 *, 0);
    if (func_00160A80() == 3) {
        func_0017CA68(arg1 + 4, 0);
        return;
    } else {
        if (M2C_FIELD(arg1, s32 *, 8) >= 2) {
            if (M2C_FIELD(arg1, s32 *, 0x188) != func_00163788(arg1, func_0017C778())) {
                func_0017CA68(arg1 + 4, 0);
                return;
            }
        }
        switch ((u32) M2C_FIELD(arg1, s32 *, 8)) {
        case 0:
            M2C_FIELD(arg1, s128 *, 0x190) = func_00164078(arg1, 0.0f);
            M2C_FIELD(arg1, s32 *, 0x188) = func_00163670(arg1);
            if (M2C_FIELD(arg1, s32 *, 0x188) != func_00163788(arg1, func_0017C778())) {
                func_00163C58(arg1, M2C_FIELD(arg1, s128 *, 0x190), M2C_FIELD(arg1, f32 *, 0x10), 1);
                nextPhase = M2C_FIELD(arg1, s32 *, 8) + 1;
            } else {
                nextPhase = 2;
            }
            M2C_FIELD(arg1, s32 *, 8) = nextPhase;
            break;
        case 1:
            if (func_00163D40(arg1) == 0) {
                M2C_FIELD(arg1, s32 *, 8) = 2;
                M2C_FIELD(arg1, s32 *, 0x188) = func_00163670(arg1);
                M2C_FIELD(arg1, s32 *, 0x184) = (s32) M2C_FIELD(arg1, s32 *, 0x150);
            }
            break;
        case 2:
            func_00163B88(arg1, M2C_FIELD(arg1, s32 *, 0x188), (s32) &first, (s32) &second);
            if (M2C_FIELD(arg1, s32 *, 0x184) == 0) {
                M2C_FIELD(arg1, s128 *, 0x190) = first.v;
            } else {
                M2C_FIELD(arg1, s128 *, 0x190) = second.v;
            }
            func_00163C58(arg1, M2C_FIELD(arg1, s128 *, 0x190), M2C_FIELD(arg1, f32 *, 0x10), 1);
            nextPhase = M2C_FIELD(arg1, s32 *, 8) + 1;
            M2C_FIELD(arg1, s32 *, 8) = nextPhase;
            return;
        case 3:
            if (func_00163D40(arg1) == 0) {
                func_00163FB0(arg1, M2C_FIELD(arg1, s32 *, 0x184));
                M2C_FIELD(arg1, s32 *, 0x184) = (s32) (M2C_FIELD(arg1, s32 *, 0x184) ^ 1);
                M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 1);
                return;
            }
            break;
        case 4:
            func_00164008(arg1);
            if (func_00164048(arg1) != 0) {
                break;
            }
            func_00139580(actor, 180.0f);
            func_00137CD0(actor, M2C_FIELD(((random_below(3) * 0x10) + arg1), s128 *, 0x60), -1);
            M2C_FIELD(arg1, s32 *, 8) = 2;
        }
    }
}
