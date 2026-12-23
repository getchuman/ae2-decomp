#include "common.h"

s32 func_0038C150(s32, s32, s32);

void func_0038B538(s32 arg0, s32 arg1) {
    if (arg1 > 0) {
        func_0038C150(arg0, 5, arg1);
        return;
    }
    func_0038C150(arg0, 4, -arg1);
}
