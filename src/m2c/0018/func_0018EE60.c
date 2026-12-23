#include "common.h"

void func_0018EBF8(void);
void func_0018EEB0(void);
void func_001A3BC0(s32, s32);
extern s32 D_00534598;
extern s32 D_0053459C;
extern s32 D_005345A0;
extern s32 D_005345B0;

void func_0018EE60(void) {
    if (D_0053459C > 0) {
        if (D_00534598 != 0) {
            func_0018EEB0();
            func_001A3BC0(D_00534598, D_005345A0);
            D_00534598 = 0;
        }
        D_0053459C = 0;
    }
    func_0018EBF8();
    D_005345B0 = 0;
}
