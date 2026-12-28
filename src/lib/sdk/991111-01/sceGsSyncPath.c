#include "common.h"
extern const char D_00529220[];
extern const char D_005291F8[];
extern const char D_005291C8[];
extern const char D_00529198[];
extern const char D_005290B8[];

/* Matching device: materialize each diagnostic register address before the
 * load so the compiler can put that load in the printf delay slot. */
#define READ(address) ({ u32 *p = (u32 *)(address); __asm__("" : "+r"(p)); *p; })

int printf(const char *, ...);

#define REG32(address) (*(volatile u32 *)(address))

/* Matching device: VU status is read into a2. In the wait loop the
 * masked busy bit goes into v0, leaving a2 intact. */
static inline u32 vu_busy(void) {
    register u32 status __asm__("$6");
    register u32 busy __asm__("$2");

    __asm__ volatile("cfc2 %0,$vi29" : "=r"(status));
    busy = status & 0x100;
    __asm__("" : "+r"(busy));
    return busy;
}

static inline u32 vu_status(void) {
    register u32 status __asm__("$6");

    __asm__ volatile("cfc2 %0,$vi29" : "=r"(status));
    return status;
}

s32 sceGsSyncPath(s32 mode, s32 unused) {
    u32 count = 0;
    s32 result = 0;
    /* Matching device: each timeout path sets up the first printf argument. */
    register const char *error __asm__("$4");

    if (mode == 0) {
        while (REG32(0x10009000) & 0x100) {
            if (count++ > 0x1000000) goto dma1_timeout;
        }
        while (REG32(0x1000A000) & 0x100) {
            if (count++ > 0x1000000) goto dma2_timeout;
        }
        while (REG32(0x10003C00) & 0x1F000003) {
            if (count++ > 0x1000000) goto vif1_timeout;
        }
        if (vu_busy()) {
            do {
                if (count++ > 0x1000000) goto vu1_timeout;
            } while (vu_busy());
        }
        while (REG32(0x10003020) & 0xC00) {
            if (count++ > 0x1000000) goto gif_timeout;
        }
        return 0;

    dma1_timeout:
        error = D_005290B8;
        goto report;
    dma2_timeout:
        error = D_00529198;
        goto report;
    vif1_timeout:
        error = D_005291C8;
        goto report;
    vu1_timeout:
        error = D_005291F8;
        goto report;
    gif_timeout:
        error = D_00529220;
    report:
        printf(error);
        printf("\t<D1_CHCR=%08x:", READ(0x10009000));
        printf("D1_TADR=%08x:", READ(0x10009030));
        printf("D1_MADR=%08x:", READ(0x10009010));
        printf("D1_QWC=%08x>\r\n", READ(0x10009020));
        printf("\t<D2_CHCR=%08x:", READ(0x1000A000));
        printf("D2_TADR=%08x:", READ(0x1000A030));
        printf("D2_MADR=%08x:", READ(0x1000A010));
        printf("D2_QWC=%08x>\r\n", READ(0x1000A020));
        printf("\t<VIF1_STAT=%08x:", READ(0x10003C00));
        printf("GIF_STAT=%08x>\r\n", READ(0x10003020));
        return -1;
    }

    if (REG32(0x10009000) & 0x100) result |= 1;
    if (REG32(0x1000A000) & 0x100) result |= 2;
    if (REG32(0x10003C00) & 0x1F000003) result |= 4;
    if (vu_status() & 0x100) result |= 8;
    if (REG32(0x10003020) & 0xC00) result |= 16;
    return result;
}
