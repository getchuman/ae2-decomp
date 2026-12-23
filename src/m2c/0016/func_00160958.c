#include "common.h"

s32 func_0013DB00(s32, s32);
void func_0017CA68(s32, s32);
s32 func_002C3218(void);

void func_00160958(s32 arg0) {
    u32 temp_v0;

    temp_v0 = func_0013DB00(*(s32 *)arg0, arg0 + 0xAAC);
    switch (temp_v0) {
    case 0:
        func_0017CA68(arg0 + 4, 2);
        return;
    case 1:
    case 3:
    case 4:
        func_0017CA68(arg0 + 4, 4);
        return;
    case 2:
        if (func_002C3218() != 0) {
            return;
        }
        func_0017CA68(arg0 + 4, 5);
        return;
    case 5:
        func_0017CA68(arg0 + 4, 3);
        return;
    }
}
