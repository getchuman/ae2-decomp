#include "common.h"

s32 func_0019F030(s32);
void func_0019F088(s32);
void func_0019F300(s32, s128, s128);
s32 func_0019F340(void);
void func_0019F408(void);
void func_001BA8C8(void);
void func_001BAE28(void);
extern s32 D_00536474;

void func_001BB020(void) {
    s32 temp_v0;

    temp_v0 = func_0019F030(D_00536474);
    func_0019F300(temp_v0, 0, 0);
    func_0019F340();
    func_001BA8C8();
    func_001BAE28();
    func_0019F408();
    func_0019F088(temp_v0);
}
