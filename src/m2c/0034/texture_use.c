#include "common.h"

s32 texture_load(s32);
void texture_send(s32);

void texture_use(s32 arg0) {
    texture_load(arg0);
    texture_send(arg0);
}
