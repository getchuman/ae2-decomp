#include "common.h"
#include "monkey.h"

void monkey_set_config(Monkey *monkey, s32 arg1) {
    monkey->config = (MonkeyConfig *) arg1;
}
