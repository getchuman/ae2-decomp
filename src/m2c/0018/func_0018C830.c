#include "common.h"

void func_0018B6E8(s32, s32, s32);
void func_0018BF60(void);
extern s32 D_003B2104[];

void func_0018C830(s32 arg0, s32 arg1, s32 arg2) {
    if (!(D_003B2104[0] & 0x8000)) {
        func_0018B6E8(arg0, arg1, arg2);
    }
    func_0018BF60();
}
