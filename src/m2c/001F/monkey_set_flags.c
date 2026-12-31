#include "common.h"
#include "monkey.h"

void monkey_set_flags(Monkey *monkey, s32 arg1) {
    monkey->flags = arg1;
}
