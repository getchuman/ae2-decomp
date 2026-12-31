#include "common.h"

void dma_list_add(s32, s32);
void packet_close(s32, s32);
typedef struct { u8 p0[0x4]; s32 f4; u8 p1[0x4]; s32 fC; u8 p2[0x4]; s32 f14; } T00552868;
extern T00552868 D_00552868;

void func_001C8720(s32 arg0, s32 arg1) {
    packet_close(arg0, arg1);
    dma_list_add(D_00552868.f14, 0);
    D_00552868.fC = (s32) (D_00552868.fC + 0x10);
    D_00552868.f14 = 0;
    D_00552868.f4 = (s32) (D_00552868.f4 + 0x10);
}
