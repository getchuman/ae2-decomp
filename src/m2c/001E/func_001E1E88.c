#include "common.h"

void func_001B2520(s32);
void func_001B27D0(s32, s32, s32);
void func_001E1E68(s32, s32);
extern s32 D_00536580;

void func_001E1E88(void) {
    func_001B27D0(D_00536580, (s32) func_001E1E68, 0);
    func_001B2520(D_00536580);
}
