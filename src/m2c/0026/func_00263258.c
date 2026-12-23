#include "common.h"
#include "m2c_macros.h"

void func_001B7B80(void);
s32 func_001B7D80(s32);
void func_001B82B8(s32);
void func_001B8488(s32);
void func_002630A0(s32);
void func_0026B328(s32);
s32 func_0026F598(s32);
extern s32 D_0053580C;

void func_00263258(s32 arg0) {
    func_001B7B80();
    func_001B8488(1);
    func_001B82B8(1);
    D_0053580C = 1;
    func_001B7D80(7);
    func_0026B328(arg0 + 0x40);
    func_002630A0(arg0);
    func_0026F598(M2C_FIELD(arg0, s32 *, 0x60));
}
