#include "common.h"

void func_00280FD8(s32);
extern s32 D_005366E0;
extern s32 D_005DFCF0[];

/* The callers pass the player; it is not used here. */
void func_002C1998(s32 player) {
    s32 *var_s0;
    s32 temp_a0;
    s32 var_s1;

    if (D_005366E0 != 0) {
        func_00280FD8(D_005366E0);
        D_005366E0 = 0;
    }
    var_s1 = 3;
    var_s0 = (void *)D_005DFCF0;
    do {
        temp_a0 = *var_s0;
        var_s1 -= 1;
        if (temp_a0 != 0) {
            func_00280FD8(temp_a0);
            *var_s0 = 0;
        }
        var_s0 = (s32 *)((s8 *)var_s0 + 4);
    } while (var_s1 >= 0);
}
