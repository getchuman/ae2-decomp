#include "common.h"

s32 func_00192D80(s128, s128);
s32 func_0019F030(s32);
void func_0019F088(s32);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
extern s128 D_0051CA00[];
extern s128 D_0051CA10[];
extern s128 D_0051CA20[];
extern s128 D_0051CA30[];

void func_00264A30(void) {
    s32 temp_v0;

    temp_v0 = func_0019F030(func_00192D80(D_0051CA00[0], D_0051CA10[0]));
    func_0019F300(temp_v0, D_0051CA20[0], D_0051CA30[0]);
    func_0019F340();
    func_0019F408();
    func_0019F088(temp_v0);
}
