#include "common.h"
#include "monkey.h"

void func_001DFE28(s32, s32);

void monkey_set_profile(Monkey *monkey, s32 arg1) {
    monkey->profile = (MonkeyProfile *) arg1;
    func_001DFE28(monkey->count, arg1);
}
