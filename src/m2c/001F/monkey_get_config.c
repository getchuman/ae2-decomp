#include "common.h"
#include "monkey.h"

s32 monkey_get_config(Monkey *monkey) {
    return (s32) monkey->config;
}
