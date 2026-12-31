#include "common.h"

void mode_request(s32);
void map_request(s32);

void func_0020D6D0(void) {
    map_request(0x71);
    mode_request(3);
}
