#include "handle.h"
#include "mmi.h"

s32 window_exists(Handle *);
void func_0026A5B0(Handle *, s128, s32);
extern s32 D_003B20A0[];

void func_0026CF28(s32 arg0) {
    Handle *item = (Handle *)(arg0 + 0x20);
    s32 i = 3;

    do {
        if (window_exists(item) != 0) {
            if (D_003B20A0[0x60 / 4] != 0) {
                func_0026A5B0(item, vec_set(1.0f, 1.0f, 1.0f, 0.0f), 0);
            } else {
                func_0026A5B0(item, vec_set(1.0f, 1.0f, 1.0f, 1.0f), 0);
            }
        }
        item++;
    } while (--i >= 0);
}
