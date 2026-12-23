#include "common.h"
#include "m2c_macros.h"

void func_0012D9F0(s32, s32);
s32 func_0019F030(s32);
void func_0019F088(s32);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
extern s128 D_00512950[];
extern s128 D_00512960[];
extern M2C_UNK D_00554C20[];

void func_00205628(s32 arg0) {
    s32 temp_v0;

    temp_v0 = func_0019F030(arg0);
    func_0019F300(temp_v0, D_00512950[0], D_00512960[0]);
    func_0019F340();
    func_0012D9F0((s32) (void *)D_00554C20, 0);
    func_0019F408();
    func_0019F088(temp_v0);
}
