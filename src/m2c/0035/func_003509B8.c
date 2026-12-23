#include "common.h"

void func_00350598(void);
void func_003505E0(void);
void func_00350680(s32);
void func_003506E0(s32);
extern s32 D_003B211C[];

void func_003509B8(s32 arg0) {
    func_00350598();
    func_00350680(D_003B211C[0] | 0x80000);
    func_003506E0(arg0);
    func_003505E0();
}
