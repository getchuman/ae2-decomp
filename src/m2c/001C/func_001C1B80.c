#include "common.h"
#include "m2c_macros.h"

void func_00207C48(s32, s128);
extern M2C_UNK D_005015B0[];
extern M2C_UNK D_005015C0[];
extern M2C_UNK D_005015D0[];
extern M2C_UNK D_005015E0[];
extern M2C_UNK D_005015F0[];
extern M2C_UNK D_00501600[];
extern M2C_UNK D_00501610[];
extern M2C_UNK D_00501620[];
extern M2C_UNK D_00501630[];
extern M2C_UNK D_00501640[];
extern M2C_UNK D_00501650[];
extern M2C_UNK D_00501660[];
extern M2C_UNK D_00501670[];
extern M2C_UNK D_00501680[];
extern M2C_UNK D_00501690[];
extern M2C_UNK D_005016A0[];
extern M2C_UNK D_005016B0[];
extern M2C_UNK D_005016C0[];
extern M2C_UNK D_005016D0[];
extern M2C_UNK D_005016E0[];
extern M2C_UNK D_005016F0[];
extern M2C_UNK D_00501700[];
extern M2C_UNK D_00501710[];
extern M2C_UNK D_00501720[];
extern M2C_UNK D_00501730[];
extern M2C_UNK D_00501740[];
extern M2C_UNK D_00501750[];
extern M2C_UNK D_00501760[];
extern M2C_UNK D_00501770[];
extern M2C_UNK D_00501780[];
extern M2C_UNK D_00501790[];
extern M2C_UNK D_005017A0[];
extern M2C_UNK D_005017B0[];
extern M2C_UNK D_005017C0[];
extern s32 D_005364B4;

s128 func_001C1B80(s32 arg0, s32 arg1) {
    s128 r = 0;

    if (arg1 == 3) {
        func_00207C48(arg0, M2C_FIELD((void *)D_005015B0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_005015C0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_005015D0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_005015E0, s128 *, 0));
    } else {
    if (D_005364B4 == 0) {
        func_00207C48(arg0, M2C_FIELD((void *)D_005015F0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501600, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501610, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501620, s128 *, 0));
    } else if (D_005364B4 == 1) {
        func_00207C48(arg0, M2C_FIELD((void *)D_00501630, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501640, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501650, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501660, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501670, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501680, s128 *, 0));
        r = M2C_FIELD((void *)D_00501690, s128 *, 0);
    } else if (D_005364B4 == 2) {
        func_00207C48(arg0, M2C_FIELD((void *)D_005016A0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_005016B0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_005016C0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_005016D0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_005016E0, s128 *, 0));
    } else if (D_005364B4 == 3) {
        func_00207C48(arg0, M2C_FIELD((void *)D_005016F0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501700, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501710, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501720, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501730, s128 *, 0));
    } else if (D_005364B4 == 4) {
        func_00207C48(arg0, M2C_FIELD((void *)D_00501740, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501750, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501760, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501770, s128 *, 0));
    } else {
        func_00207C48(arg0, M2C_FIELD((void *)D_00501780, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_00501790, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_005017A0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_005017B0, s128 *, 0));
        func_00207C48(arg0, M2C_FIELD((void *)D_005017C0, s128 *, 0));
    }
    D_005364B4 = (D_005364B4 + 1) % 6;
    }
    return r;
}
