#include "common.h"
#include "m2c_macros.h"

void func_0037DCF0(s64, s32, s32);
void func_0037DE58(s64);
void func_0037DCB0(s32);
void func_001C70D0(void);
typedef struct { s32 on, at; s64 f8; s32 want, done, f18, h, f20, base, size; } T00548680;
extern T00548680 D_00548680;

void func_001B8BA8(void) {
    if (D_00548680.on == 1) {
        func_0037DCF0(1LL << D_00548680.h, 0, 0);
        func_0037DE58(M2C_FIELD(&D_00548680, s64 *, 8));
        func_0037DCB0(D_00548680.h);
        func_001C70D0();
        D_00548680.on = 0;
    }
}

void func_001C7108(void);
s32 func_0037DEC0(s32);
s32 func_001C7048(s32, s32);
void func_001B8A30(u32, s32);
s32 func_001B89C0(s32, s32, s32);
extern u8 D_00540680[];

void func_001B8C10(void) {
    s32 h = D_00548680.h;
    s32 i, now, n, r;
    func_001C7108();
    if (D_00548680.on == 0) return;
    /* Retail retains the loop counter for one polling pass. */
    for (i = 0; i <= 0; i++) {
        now = func_0037DEC0(h);
        if (now == D_00548680.at) continue;
        n = now - D_00548680.at;
        if (now <= D_00548680.at) n = D_00548680.size - D_00548680.at;
        r = func_001C7048((s32) D_00540680, n);
        if (r == 0) {
            if ((u32) (D_00548680.done - D_00548680.size) >= (u32) (D_00548680.want + 0x8000)) {
                func_001B8BA8();
                return;
            }
            if (D_00548680.done >= D_00548680.want) {
                func_001B8A30((u32) D_00540680, 0x8000);
                r = n;
            }
        }
        if (r > 0) {
            func_001B89C0((s32) D_00540680, D_00548680.base + D_00548680.at, r);
            D_00548680.done += r;
        }
        D_00548680.at += r;
        if (D_00548680.at == D_00548680.size) D_00548680.at = 0;
    }
}
