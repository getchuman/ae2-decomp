#include "common.h"
#include "m2c_macros.h"

s32 func_001B79C0(s32);
void func_001B7AF0(s32);
void *func_00317FB0(void);
typedef struct {
    u8 pad[0x34];
    int now, last;
    u8 gap[0x64 - 0x3C];
    void *target;
    u8 gap2[0x37CC - 0x68];
    int first, second;
} State;
extern State *D_00535C38;
#define S D_00535C38

void func_0031A7C0(void) {
    void *p;
    S->last = S->now;
    p = func_00317FB0();
    if (!p)
        S->now = -1;
    else {
        S->target = p;
        S->now = M2C_MEMBER(p, int *, 0x88);
    }
    if (S->last != S->now) {
        if (S->now >= 0) {
            M2C_MEMBER(S->target, int *, 0xF4) = 30;
            M2C_MEMBER(S->target, int *, 0xB8) |= 1;
            if (S->first >= 0) {
                func_001B7AF0(S->first);
                S->first = -1;
            }
            if (S->second >= 0) {
                func_001B7AF0(S->second);
                S->second = -1;
            }
            if (S->now == 0)
                S->first = func_001B79C0(0x2829);
            else
                S->second = func_001B79C0(0x2830);
        } else {
            if (S->first >= 0) {
                func_001B7AF0(S->first);
                S->first = -1;
            }
            if (S->second >= 0) {
                func_001B7AF0(S->second);
                S->second = -1;
            }
        }
    }
}
