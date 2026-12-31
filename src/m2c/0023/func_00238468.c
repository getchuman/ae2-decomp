#include "common.h"
#include "handle.h"

Handle mes_make(s128, s128, s128);
extern s128 D_005191A0[];
extern s128 D_005191B0[];

Handle func_00238468(s128 arg0) {
    Handle window = mes_make(arg0, D_005191A0[0], D_005191B0[0]);
    return window;
}
