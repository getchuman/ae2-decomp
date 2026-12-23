#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_0025E670();
void func_0020C920();
void func_00254AF0();
void func_00259760();
extern s128 D_0048D2A0;

void func_0025CBF8(s32 arg0) {
    func_0025E670(1);
    func_0020C920(0x80, (s128) 0);
    func_00254AF0();
    func_00259760(arg0, 0);
    D_0048D2A0 = vec_set(0.0f, 0.0f, 0.0f, 0.0f);
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
}
