#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "float_minmax.h"
#include "gs_packet.h"
#include "version.h"
void packet_close(s32, s32);
s32 packet_open_direct(s32);

extern M2C_UNK D_005E7F90[];

typedef struct {
    u32 f0;
    u32 f4;
    u32 f8;
} Pool;
#define POOL (*(Pool *) (void *) D_005E7F90)
void func_0034ABF8(void) {
    GsEntry *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    temp_v0 = (GsEntry *) packet_open_direct(0x11);
    temp_v0->l[0] = (s64) 0x100000000000800ALL;
    temp_v0->l[1] = 0xE;
    temp_v0++;
    temp_v0->l[0] = 0x116;
    temp_v0->l[1] = 0;
    temp_v0++;
    temp_v0->l[0] = ((s64) POOL.f8 << 20) | (u32) (POOL.f0 << 5) | 0x1E0010000LL;
    temp_v0->l[1] = 6;
    temp_v0++;
    temp_v0->l[0] = 5;
    temp_v0->l[1] = 8;
    temp_v0++;
    temp_v0->l[0] = (s64) 0x4000000054LL;
    temp_v0->l[1] = 0x42;
    temp_v0++;
    temp_v0->l[0] = 0x31001;
    temp_v0->l[1] = 0x47;
    temp_v0++;
    temp_v0->l[0] = 0;
    temp_v0->l[1] = 3;
    temp_v0++;
    temp_v0->l[0] = (s64) (0x80800000ULL | 0x8080);
    temp_v0->f[1] = 1.0f;
    temp_v0->l[1] = 1;
    temp_v0++;
    temp_v0->l[0] = (s32) 0x80008000;
    temp_v0->l[1] = 5;
    temp_v0++;
    temp_v0->l[0] = 0x08001000;
    temp_v0->l[1] = 3;
    temp_v0++;
    temp_v0->l[0] = (s32) ((u32) SCREEN_BOTTOM << 16 | 0x9000);
    temp_v0->l[1] = 5;
    packet_close((s32) (temp_v0 + 0x1), 1);
}
