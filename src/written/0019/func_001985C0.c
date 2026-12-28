#include "common.h"
#include "globals/D_0053C078.h"

void func_0018C830(void);
void func_001986B0(void);
void func_00198808(void);
void func_00199260(void);
void func_00199A98(void);
void func_00199F10(void);
void func_00199F50(void);
s32 func_0019BB00(void);
s32 func_002711F0(void);

void func_001985C0(void) {
    if (func_0019BB00() == 3 && func_002711F0() == 0 && D_0053C078.unk80 != 0) {
        func_001986B0();
        if (D_0053C078.unk5C != 0) {
            D_0053C078.time++;
        } else if (D_0053C078.time != 0) {
            D_0053C078.time--;
        }
        if (D_0053C078.time > 0) {
            func_00199F50();
        }
        func_00199260();
        func_00198808();
        func_00199A98();
        func_00199F10();
    }
    if (func_0019BB00() == 3 && func_002711F0() == 0) {
        func_0018C830();
    }
}
