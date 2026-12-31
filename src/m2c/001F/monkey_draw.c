#include "common.h"

void monkey_model_draw(s32);

void monkey_draw(s32 arg0, s32 arg1) {
    monkey_model_draw(*(s32 *)arg1);
}
