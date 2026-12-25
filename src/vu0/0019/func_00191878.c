#include "common.h"
#include "vu0.h"

s32 func_002919B0(s128, s128, s32, s32);
s32 func_00286098(s32);
s32 func_002861A8(s32);
s32 func_002861E0(s32);

void func_00191878(s128 pos, s128 dir, s32 kind, s32 min, s32 max, s32 split) {
    s32 n;

    if (min != max) {
        n = min + random_below(max - min);
    } else {
        n = min;
    }
    if (kind == 0x63) {
        if (split) {
            if (n >= 10) {
                func_002919B0(pos, dir, n / 10, 2);
                n %= 10;
            }
            if (n >= 5) {
                func_002919B0(pos, dir, n / 5, 1);
                n %= 5;
            }
        }
        func_002919B0(pos, dir, n, 0);
    } else if (kind == 0x62) {
        if (split) {
            if (n >= 5) {
                func_002919B0(pos, dir, n / 5, 4);
                n %= 5;
            }
        }
        func_002919B0(pos, dir, n, 3);
    } else if (func_00286098(5) == 1) {
        s32 a = func_002861A8(1);
        s32 b = func_002861E0(1);
        s32 c = func_002861A8(2);
        s32 d = func_002861E0(2);

        if (a == b || (c < a && c < d)) {
            func_002919B0(pos, dir, n, 7);
        } else {
            func_002919B0(pos, dir, n, 6);
        }
    }
}
