#include "common.h"

void func_00207C48(s32, s128);
extern s128 D_00501B70[];
extern s128 D_00501B80[];
extern s128 D_00501B90[];
extern s128 D_00501BA0[];
extern s128 D_00501BB0[];
extern s128 D_00501BC0[];
extern s128 D_00501BD0[];
extern s128 D_00501BE0[];

s128 func_001C23E8(s32 arg0, s32 arg1) {
    if (arg1 == 3) {
        func_00207C48(arg0, D_00501B70[0]);
        func_00207C48(arg0, D_00501B80[0]);
        func_00207C48(arg0, D_00501B90[0]);
        func_00207C48(arg0, D_00501BA0[0]);
    } else {
        func_00207C48(arg0, D_00501BB0[0]);
        func_00207C48(arg0, D_00501BC0[0]);
        func_00207C48(arg0, D_00501BD0[0]);
        func_00207C48(arg0, D_00501BE0[0]);
    }
    return 0;
}
