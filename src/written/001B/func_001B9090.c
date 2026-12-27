#include "common.h"

typedef struct {
    s32 state, pos;
    u8 pad[16];
    s32 base;
    u8 pad1C[8];
    s32 total, length;
} Stream;

extern Stream D_005486B8;
extern u8 D_00540680[];

void func_001C75E0(void);
s32 func_001C7778(void);
s32 func_001C7790(void *, s32);
s32 func_001B89C0(void *, s32, s32);
s32 func_001C74C0(void);
void func_001B9078(void);
s32 func_0037E1A0(s32);
void func_001B9300(void);
void func_001B8D70(s128 *, s32);

void func_001B9090(void) {
    s32 pos, next, size, count;
    /* Preserve the state register. */
    register s32 state __asm__("$3");

    if (D_005486B8.state >= 3) {
        func_001C75E0();
    }
    if (D_005486B8.state < 2) {
        return;
    }
    if (D_005486B8.state == 2) {
        if (func_001C7778() < 0x20000) {
            return;
        }
        func_001C7790(D_00540680, 0x8000);
        func_001B89C0(D_00540680, D_005486B8.base, 0x8000);
        state = 3;
        D_005486B8.state = state;
        D_005486B8.total = 0x8000;
        D_005486B8.length = func_001C74C0();
        func_001B9078();
    }
    pos = D_005486B8.pos;
    next = func_0037E1A0(0);
    if (pos == next) {
        return;
    }
    size = pos < next ? next - pos : 0x8000 - pos;
    count = func_001C7790(D_00540680, size);
    if (!count) {
        if (D_005486B8.total >= D_005486B8.length + 0x8000) {
            func_001B9300();
            return;
        }
        if (D_005486B8.total >= D_005486B8.length) {
            func_001B8D70((s128 *)D_00540680, 0x8000);
            count = size;
        }
    }
    if (count > 0) {
        if (D_005486B8.total + count > D_005486B8.length) {
            func_001B8D70((s128 *)D_00540680, 0x8000);
        }
        func_001B89C0(D_00540680, D_005486B8.base + pos, count);
        {
            /* Match the counter register. */
            register s32 total __asm__("$3") = D_005486B8.total;
            D_005486B8.total = total + count;
        }
    }
    pos += count;
    if (pos == 0x8000) {
        pos = 0;
    }
    D_005486B8.pos = pos;
}
