#include "common.h"
#include "m2c_macros.h"

M2C_UNK SetVTLBRefillHandler(M2C_UNK, M2C_UNK *);
extern s32 D_004E5080;
extern M2C_UNK _kTLBException;

s32 func_003A4BA8(s32 arg0) {
    D_004E5080 = arg0;
    SetVTLBRefillHandler(1, &_kTLBException);
    SetVTLBRefillHandler(2, &_kTLBException);
    SetVTLBRefillHandler(3, &_kTLBException);
    return arg0;
}
