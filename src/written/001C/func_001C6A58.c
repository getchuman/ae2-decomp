#include "common.h"

void func_002812C0(s128, s128, s128, f32);

extern s32 D_003B211C[];
extern s128 D_00502060[];
extern s128 D_00502070[];
extern s128 D_00502080[];
extern s128 D_00502090[];

void func_001C6A58(s128 arg0, s32 arg1, f32 fparg0) {
    s128 *p;
    s128 a;
    s128 b;
    if (D_003B211C[0] == 0x6F) arg1 = 9;
    else if (D_003B211C[0] == 0x6E || D_003B211C[0] == 0x70) arg1 = 1;
    if (arg1 == 6 || arg1 == 0xA) {
        fparg0 *= 2.0f;
        p = D_00502060;
    } else if (arg1 == 4) {
        p = D_00502070;
    } else if (arg1 == 9) {
        fparg0 *= 2.0f;
        p = D_00502080;
    } else {
        p = D_00502090;
        fparg0 *= 0.29999998211860657f;
    }
    a = *p;
    b = arg0;
    /* Matching device: force the return-address restore before the final vector arguments. */
    __asm__ volatile("" : : : "$31");
    func_002812C0(a, b, 0, fparg0);
}
