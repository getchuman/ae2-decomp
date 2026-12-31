#include "common.h"
#include "m2c_macros.h"

void packet_close(s32, s32);
s32 packet_open_direct(s32);

/* The caller loads both packet fields with ld. Keep the full width through the wrapper. */
void gs_set_register(s64 arg0, s64 arg1) {
    void *packet = (void *)packet_open_direct(0x13);

    M2C_FIELD(packet, u64 *, 0) = 0x1000000000008001ULL;
    M2C_FIELD(packet, u64 *, 8) = 0xE;
    M2C_FIELD(packet, u64 *, 0x10) = arg1;
    M2C_FIELD(packet, u64 *, 0x18) = arg0;
    packet_close((s32)(packet + 0x20), 1);
}
