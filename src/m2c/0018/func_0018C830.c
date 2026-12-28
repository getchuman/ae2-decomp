#include "common.h"

void func_0018B6E8(void);
void func_0018BF60(void);
extern s32 D_003B2104[];

void func_0018C830(void) {
    if (!(D_003B2104[0] & 0x8000)) {
        func_0018B6E8();
    }
    func_0018BF60();
}
