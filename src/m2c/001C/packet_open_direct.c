#include "common.h"

s32 packet_open(void);
void packet_set_direct(s32, s32);

s32 packet_open_direct(s32 arg0) {
    s32 temp_v0;

    temp_v0 = packet_open();
    packet_set_direct(temp_v0 - 0x10, arg0);
    return temp_v0;
}
