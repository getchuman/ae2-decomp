#include "common.h"

void func_00188C88(void);
s32 func_00187A00(s32);
void func_00394A20(s32, s32, s32);
void func_00187B68(s32, s32);
s32 func_003A3920(s32);
s32 func_0036EC18(s32, s32, s32);
s32 func_0036EC48(s32, s32);
s32 func_003A0AF8(s32, s32, ...);

typedef struct {
    s8 name[0x80];
    s32 f80, f84, f88, f8C, f90, f94;
} FileState;

extern FileState D_00538170;
extern s32 D_0053445C;

s32 func_001895E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s8 mode[3];
    register s32 name __asm__("$4");
    FileState *base;

    if (D_0053445C != 0) {
        if (arg3 == 0) return -1;
        func_00188C88();
    }
    /* Matching device: move the name into a0 before loading the base,
     * and store the result before setting up the copy. */
    name = arg0;
    __asm__("" : : "r"(name));
    base = &D_00538170;
    __asm__("" : "+r"(name) : "r"(base));

    D_00538170.f80 = func_00187A00(name);
    __asm__("" : : "r"(base) : "memory");
    func_00394A20((s32) &D_00538170, arg0, 0x80);
    func_00187B68((s32) &D_00538170.f94, (s32) &D_00538170);
    if (D_00538170.f80 == 0) {
        D_00538170.f84 = func_003A3920(arg1 * arg2 * 0x800 + 0x10);
        while (func_0036EC18(arg1 * arg2, arg2, (D_00538170.f84 + 0xF) & ~0xF) == 0);
        D_00538170.f90 = 0;
        mode[0] = 0;
        mode[1] = 0;
        mode[2] = 0;
        while (func_0036EC48(D_00538170.f94, (s32) mode) == 0);
    } else {
        D_00538170.f90 = func_003A0AF8((s32) &D_00538170, 1);
    }
    D_00538170.f8C = 0;
    D_0053445C = 3;
    D_00538170.f88 = arg1 * arg2 * 0x800;
    return 0;
}
