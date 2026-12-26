#include "common.h"
#include "m2c_macros.h"

void func_001A3BC0(s32, s32);
extern s32 D_005D6AA0[];
extern s32 D_00535850;

void func_00277D80(s32 index) {
    s32 obj = D_005D6AA0[index];
    s32 child;

    if (obj != 0) {
        child = M2C_FIELD(obj, s32 *, 0x10);
        if (child != 0) {
            if (M2C_FIELD(obj, s8 *, 0x18) != 0) {
                func_001A3BC0(child, D_00535850);
                M2C_FIELD(obj, s8 *, 0x18) = 0;
            }
            M2C_FIELD(obj, s32 *, 0x10) = 0;
        }
        func_001A3BC0(obj, D_00535850);
        D_005D6AA0[index] = 0;
    }
}
