#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u32 inAddress, inTag, inCount, inControl;
    u32 outAddress, outCount, outControl;
    u32 bitPointer, ipuControl;
} IpuDmaState;

void sceIpuStopDMA(IpuDmaState *);
void sceIpuRestartDMA(IpuDmaState *);

void func_00371538(void *decoder) {
    sceIpuStopDMA(M2C_FIELD(decoder, void **, 0x40) + 0x4C);
}

void func_00371548(void *decoder) {
    sceIpuRestartDMA(M2C_FIELD(decoder, void **, 0x40) + 0x4C);
}
