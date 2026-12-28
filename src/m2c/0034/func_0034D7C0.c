#include "common.h"
#include "m2c_macros.h"

void func_001C8658(s32, s32);
s32 func_001C87E8(s32);

/* The caller loads both packet fields with ld. Keep the full width through the wrapper. */
void func_0034D7C0(s64 arg0, s64 arg1) {
    void *packet = (void *)func_001C87E8(0x13);

    M2C_FIELD(packet, u64 *, 0) = 0x1000000000008001ULL;
    M2C_FIELD(packet, u64 *, 8) = 0xE;
    M2C_FIELD(packet, u64 *, 0x10) = arg1;
    M2C_FIELD(packet, u64 *, 0x18) = arg0;
    func_001C8658((s32)(packet + 0x20), 1);
}
