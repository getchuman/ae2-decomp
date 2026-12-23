#include "common.h"

void func_00278330(s32);
void func_002788E0(void);
void func_00281090(void);
void func_0034BB18(s32);
extern s8 D_003B20B2[];
extern s32 D_00535860;

void func_00279FF8(s32 arg0) {
    func_00281090();
    if (D_003B20B2[0] != 0) {
        func_00278330(0);
        func_002788E0();
        func_0034BB18(0x20000000);
        D_00535860 = 0;
    }
    func_00278330(arg0);
    func_002788E0();
}
