#include "common.h"
#include "vu0.h"

s32 items_drop(s128, s128, s32, s32);
s32 gadget_is_available(s32);
s32 ammo_count(s32);
s32 ammo_max(s32);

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
                items_drop(pos, dir, n / 10, 2);
                n %= 10;
            }
            if (n >= 5) {
                items_drop(pos, dir, n / 5, 1);
                n %= 5;
            }
        }
        items_drop(pos, dir, n, 0);
    } else if (kind == 0x62) {
        if (split) {
            if (n >= 5) {
                items_drop(pos, dir, n / 5, 4);
                n %= 5;
            }
        }
        items_drop(pos, dir, n, 3);
    } else if (gadget_is_available(5) == 1) {
        s32 a = ammo_count(1);
        s32 b = ammo_max(1);
        s32 c = ammo_count(2);
        s32 d = ammo_max(2);

        if (a == b || (c < a && c < d)) {
            items_drop(pos, dir, n, 7);
        } else {
            items_drop(pos, dir, n, 6);
        }
    }
}
