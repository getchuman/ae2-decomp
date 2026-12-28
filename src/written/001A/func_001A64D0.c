#include "common.h"
#include "m2c_macros.h"

void func_001A64D0(u32 packet, u32 data, s32 format, s32 width, s32 height) {
    /* Matching devices: keep loop bounds and packet constants in the
     * registers used across the 16-by-16 tile transfers. */
    s32 rows = height >> 4;
    register s32 columns __asm__("$18") = width >> 4;
    u32 p = ((packet << 4) >> 4) | 0x20000000;
    s32 i, j, inner;
    register s32 outer __asm__("$14");
    register u64 dir __asm__("$12");

    if (format == 0) {
        register u64 gifTag __asm__("$8") = 0x1000000000000002ULL;
        register u64 dmaTag __asm__("$7") = 0x10000003;

        M2C_FIELD(p, u64 *, 0) = dmaTag;
        M2C_FIELD(p, u64 *, 0x10) = gifTag;
        M2C_FIELD(p, u64 *, 0x18) = 0xE;
        M2C_FIELD(p, u64 *, 0x20) = (u64)((width + 63) / 64) << 48;
        M2C_FIELD(p, u64 *, 0x28) = 0x50;
        M2C_FIELD(p, u64 *, 0x30) = 0x1000000010ULL;
        M2C_FIELD(p, u64 *, 0x38) = 0x52;
        p += 0x40;

        i = 0;

        if (columns > 0) {
            outer = 0;
            do {

                if (rows > 0) {
                    register u64 dtag __asm__("$25");
                    register u64 gtag __asm__("$24");
                    register u64 ad __asm__("$15");
                    u64 outer64;
                    register u64 xy __asm__("$13");
                    register u64 trx __asm__("$11");
                    register u64 image __asm__("$8");
                    register u32 dataTag __asm__("$6");

                    dtag = 0x10000004;
                    gtag = 0x1000000000000002ULL;
                    ad = 0xE;
                    outer64 = ((u64)outer << 32);
                    xy = 0x51;
                    dir = 0;
                    trx = 0x53;
                    image = 0x0800000000008040ULL;
                    dataTag = 0x30000040;
                    inner = 0;

                    j = rows;
                    do {
                        M2C_FIELD(p, u64 *, 0) = dtag;
                        M2C_FIELD(p, u64 *, 0x10) = gtag;
                        M2C_FIELD(p, u64 *, 0x18) = ad;
                        M2C_FIELD(p, u64 *, 0x20) = outer64 | ((u64)inner << 48);
                        M2C_FIELD(p, u64 *, 0x28) = xy;
                        M2C_FIELD(p, u64 *, 0x30) = dir;
                        M2C_FIELD(p, u64 *, 0x38) = trx;
                        M2C_FIELD(p, u64 *, 0x40) = image;
                        M2C_FIELD(p, u64 *, 0x48) = 0;
                        M2C_FIELD(p, u32 *, 0x50) = dataTag;
                        M2C_FIELD(p, u32 *, 0x54) = (data << 4) >> 4;
                        inner += 16;
                        data += 0x400;
                        p += 0x60;
                    } while (--j);
                }
                outer += 16;
            } while (++i < columns);
        }
        M2C_FIELD(p, u64 *, 0) = 0x70000000;
    }
}
