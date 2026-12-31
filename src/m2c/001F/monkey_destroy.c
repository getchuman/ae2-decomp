#include "common.h"

void monkey_free(s32);

void monkey_destroy(s32 arg0, s32 arg1) {
    monkey_free(*(s32 *)arg1);
}
