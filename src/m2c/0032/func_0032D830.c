#include "common.h"

void func_00198118(void);
void func_00198140(void);
void func_0019A748(s32);
void func_00243368(s32);
void func_002463F8(void);
void func_002467C8(s32);
void func_002C3A20(s32);
void func_002C3A38(s32);
void func_002C3A60(s32);

void func_0032D830(s32 arg0) {
    if (arg0 == 0) {
        func_002C3A38(1);
        func_002467C8(1);
        func_0019A748(0);
        func_00198118();
        func_002C3A60(1);
        func_00243368(1);
        return;
    }
    func_002C3A20(0);
    func_002463F8();
    func_0019A748(1);
    func_00198140();
    func_002C3A60(0);
    func_00243368(0);
}
