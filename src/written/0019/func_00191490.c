#include "common.h"
#include "mmi.h"

extern struct {
    s32 state;
    void *buffer;
    s128 key;
} D_00538650;
extern s128 D_004F96A0;
extern s128 D_004F96B0[];
extern s32 D_00534618;

s32 func_00188C88(void);
void func_0018DBF0(s128);
void func_001A3BC0(void *, s32);
void func_001B5A60(s32);
void func_001C9D38(s32, s32, s128);

void func_00191490(void) {
    s128 old;

    if (D_00538650.state == 1) {
        func_00188C88();
    }
    if (D_00538650.state >= 2) {
        func_001B5A60(0x40000000);
        if (D_00538650.buffer) {
            func_001A3BC0(D_00538650.buffer, D_00534618);
            D_00538650.buffer = NULL;
        }
        old = D_00538650.key;
        D_00538650.state = 0;
        D_00538650.key = 0;
        if (vec_equal(old, D_004F96A0)) {
            func_001C9D38(1, 100, 0);
            func_0018DBF0(D_004F96B0[0]);
        }
    }
}
