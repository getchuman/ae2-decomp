#include "common.h"
#include "game.h"

void func_0018B6E8(void);
void func_0018BF60(void);

void func_0018C830(void) {
    if (!(D_003B20A0.pause & 0x8000)) {
        func_0018B6E8();
    }
    func_0018BF60();
}
