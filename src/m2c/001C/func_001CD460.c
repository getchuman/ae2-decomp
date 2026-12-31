#include "common.h"
#include "version.h"

s32 packet_open_direct(s32);
void packet_close(s32, s32);

void func_001CD460(void) {
    s64 *p = (s64 *) packet_open_direct(0x13);

    p[0] = 0x1000000000008006LL;
    p[1] = 0xe;
    p += 2;
    p[0] = 0x316;
    p[1] = 0x0;
    p += 2;
    p[0] = 0x0;
    p[1] = 0x19;
    p += 2;
    p[0] = 0x31001;
    p[1] = 0x48;
    p += 2;
    p[0] = 0x200000002000000LL;
    p[1] = 0x41;
    p += 2;
    p[0] = (s64) (SCREEN_HEIGHT * 4) << 32 | 9;
    p[1] = 0x9;
    p += 2;
    p[0] = 0x100000000LL;
    p[1] = 0x4f;
    p += 2;
    packet_close((s32) p, 1);
}
