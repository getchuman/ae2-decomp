#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_003E0758[];
extern M2C_UNK D_003E0904[];
extern M2C_UNK D_003E0957[];
extern M2C_UNK D_003E095F[];
extern M2C_UNK D_003E0991[];
extern M2C_UNK D_003E0995[];
extern M2C_UNK D_003E09A6[];
extern M2C_UNK D_003E09D8[];
extern M2C_UNK D_003E0A0A[];
extern M2C_UNK D_003E0A25[];
extern M2C_UNK D_003E0A3F[];
extern M2C_UNK D_003E0A44[];

s32 func_00301E70(s32 arg0) {
    M2C_UNK *var_v1;

    var_v1 = NULL;
    if (arg0 == 7) {
        var_v1 = (void *)D_003E0904;
    }
    if (arg0 == 0) {
        var_v1 = (void *)D_003E0957;
    }
    if (arg0 == 1) {
        var_v1 = (void *)D_003E095F;
    }
    if (arg0 == 2) {
        var_v1 = (void *)D_003E0991;
    }
    if (arg0 == 3) {
        var_v1 = (void *)D_003E0995;
    }
    if (arg0 == 4) {
        var_v1 = (void *)D_003E09A6;
    }
    if (arg0 == 5) {
        var_v1 = (void *)D_003E09D8;
    }
    if (arg0 == 8) {
        var_v1 = (void *)D_003E0A0A;
    }
    if (arg0 == 6) {
        var_v1 = (void *)D_003E0A25;
    }
    if (arg0 == 9) {
        var_v1 = (void *)D_003E0A3F;
    }
    if (arg0 == 0xA) {
        var_v1 = (void *)D_003E0A44;
    }
    if (arg0 == 0xB) {
        var_v1 = (void *)D_003E0758;
    }
    return (s32) var_v1;
}
