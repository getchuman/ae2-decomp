#include "common.h"

s32 func_001316A0(s32, s128);
s32 func_00131FD8(s32, s128);
s32 func_00132800(s32, s128);
s32 func_00133178(s32, s128);
s32 func_001335A8(s32, s128);
extern s32 D_00534434;
extern s32 D_00534438;
extern s32 D_0053443C;
extern s32 D_00534440;
extern s32 D_00534444;

s32 func_001842F0(s128 arg0) {
    s32 var_v0;

    var_v0 = func_001316A0(D_00534434, arg0);
    if (var_v0 == 0) {
        var_v0 = func_00131FD8(D_00534438, arg0);
        if (var_v0 == 0) {
            var_v0 = func_00133178(D_0053443C, arg0);
            if (var_v0 == 0) {
                var_v0 = func_00132800(D_00534440, arg0);
                if (var_v0 == 0) {
                    var_v0 = func_001335A8(D_00534444, arg0);
                }
            }
        }
    }
    return var_v0;
}
