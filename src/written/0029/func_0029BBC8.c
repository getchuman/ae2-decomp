#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0029BB80(s32);
s32 func_002AE608(s32);

typedef struct { s32 (*enter)(s32); s32 other[3]; } State;
extern State D_004D3DE4[];
extern s32 D_0053593C;

s32 func_0029BBC8(s32 arg0, s32 arg1) {
    s32 (*enter)(s32);
    s32 result;
    s32 current;

    if (D_0053593C != 0) {
        return 1;
    }
    current = M2C_FIELD(arg0, s32 *, 0x364);
    if (current == arg1) {
        return 1;
    }
    if (current == 0x31 || current == 0x2D) {
        return 1;
    }
    D_0053593C = 1;
    M2C_FIELD(arg0, s32 *, 0x368) = arg1;
    M2C_FIELD(arg0, s32 *, 0xAF0) = 0;
    func_0029BB80(arg0);
    if (arg1 < 0) {
        M2C_FIELD(arg0, s32 *, 0x364) = -1;
    } else {
        enter = D_004D3DE4[arg1].enter;
        if (enter != NULL) {
            result = enter(arg0);
            if (result == 0) {
                M2C_FIELD(arg0, s32 *, 0x364) = arg1;
                D_0053593C = 0;
                return 0;
            }
            func_002AE608(arg0);
            D_0053593C = 0;
            return 1;
        }
        M2C_FIELD(arg0, s32 *, 0x364) = arg1;
    }
    D_0053593C = 0;
    return 1;
}
