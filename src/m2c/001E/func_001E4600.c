#include "common.h"
#include "m2c_macros.h"

void func_0012D068(s32, s32);
s32 func_0019F030(s32);
void func_0019F088(s32);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
extern s128 D_005117A0[];
extern s128 D_005117B0[];
extern M2C_UNK D_00553730[];

void func_001E4600(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_0019F030(arg0);
    func_0019F300(temp_v0, D_005117A0[0], D_005117B0[0]);
    func_0019F340();
    func_0012D068((s32) (void *)D_00553730, 0);
    func_0019F408();
    func_0019F088(temp_v0);
}
