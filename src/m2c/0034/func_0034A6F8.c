#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"
s32 packet_open_direct(s32);
void packet_close(s32, s32);
extern M2C_UNK D_005E7F90[];
typedef struct {
    s64 value;
    s64 address;
} GsRegister;

void func_0034A6F8(void) {
    GsRegister *p;
    u64 x = (u32) M2C_MEMBER((void *)&D_005E7F90, s32 *, 0x10);
    u64 y = (u32) M2C_MEMBER((void *)&D_005E7F90, s32 *, 0x14);

    p = (GsRegister *) packet_open_direct(0x13);
    p[0].value = 0x1000000000000000LL | 0x8006;
    p[0].address = 0xE;
    p[1].value = 0x32001;
    p[1].address = 0x47;
    p[2].value = 6;
    p[2].address = 0;
    p[3].value = 0;
    p[3].address = 1;
    p[4].value = (((s64) (0x800 - (y >> 1))) << 20) | ((s64) (0x800 - (x >> 1)) << 4);
    p[4].address = 5;
    p[5].value = (((s64) (0x800 + (y >> 1))) << 20) | ((s64) (0x800 + (x >> 1)) << 4);
    p[5].address = 5;
    p[6].value = 0x50000;
    p[6].address = 0x47;
    packet_close((s32) &p[7], 1);
}
