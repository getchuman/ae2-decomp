#include "common.h"
#include "m2c_macros.h"

s32 packet_call(s32);
extern M2C_UNK D_003DD630[];

void packet_call_normal(void) {
    packet_call((s32) (void *)D_003DD630);
}
