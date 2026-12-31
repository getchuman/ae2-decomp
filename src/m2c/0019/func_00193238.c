#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "gs_packet.h"
s32 func_0019FA48(void);
void packet_close(s32, s32);
s32 packet_open_direct(s32);

void func_00193238(s64 arg0) {
    s32 temp_s0;
    GsEntry *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_13;
    void *temp_v0_14;
    void *temp_v0_15;
    void *temp_v0_16;
    void *temp_v0_17;
    void *temp_v0_18;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    temp_s0 = func_0019FA48();
    temp_v0 = (GsEntry *) packet_open_direct(0x11);
    temp_v0->l[0] = (s64) 0x1000000000008011LL;
    temp_v0->l[1] = 0xE;
    temp_v0++;
    temp_v0->l[0] = (u32) (temp_s0 | 0x80000);
    temp_v0->l[1] = 0x4D;
    temp_v0++;
    temp_v0->l[0] = (s64) 0x200000002000000LL;
    temp_v0->l[1] = 0x41;
    temp_v0++;
    temp_v0->l[0] = ((s64) SCREEN_TOP << 32) | 0x7000;
    temp_v0->l[1] = 0x19;
    temp_v0++;
    temp_v0->l[0] = 0x354;
    temp_v0->l[1] = 0;
    temp_v0++;
    temp_v0->l[0] = (s64) 0x264020000LL;
    temp_v0->l[1] = 7;
    temp_v0++;
    temp_v0->l[0] = 5;
    temp_v0->l[1] = 9;
    temp_v0++;
    temp_v0->l[0] = (s64) ((arg0 << 0x20) | 0x64);
    temp_v0->l[1] = 0x43;
    temp_v0++;
    temp_v0->l[0] = 0x31001;
    temp_v0->l[1] = 0x48;
    temp_v0++;
    temp_v0->l[0] = (s64) (0x80800000ULL | 0x8080);
    temp_v0->f[1] = 1.0f;
    temp_v0->l[1] = 1;
    temp_v0++;
    temp_v0->l[0] = 0x200000;
    temp_v0->l[1] = 3;
    temp_v0++;
    temp_v0->l[0] = SCREEN_TOP << 16 | 0x7000;
    temp_v0->l[1] = 5;
    temp_v0++;
    temp_v0->l[0] = 0x1FE0;
    temp_v0->l[1] = 3;
    temp_v0++;
    temp_v0->l[0] = (s64) (0xFFFFFFFF00000000LL | SCREEN_TOP << 16 | 0x9000);
    temp_v0->l[1] = 5;
    temp_v0++;
    temp_v0->l[0] = SCREEN_HEIGHT << 20 | 0x20;
    temp_v0->l[1] = 3;
    temp_v0++;
    temp_v0->l[0] = (s32) ((u32) SCREEN_BOTTOM << 16 | 0x7000);
    temp_v0->l[1] = 5;
    temp_v0++;
    temp_v0->l[0] = (SCREEN_HEIGHT - 2) << 20 | 0x2000;
    temp_v0->l[1] = 3;
    temp_v0++;
    temp_v0->l[0] = (s32) ((u32) SCREEN_BOTTOM << 16 | 0x9000);
    temp_v0->l[1] = 5;
    packet_close((s32) (temp_v0 + 0x1), 1);
}
