#include "common.h"

#define VIF1_DMA (*(volatile u32 *)0x10009000)
#define GIF_DMA (*(volatile u32 *)0x1000A000)
#define VIF1_STAT (*(volatile u32 *)0x10003C00)
#define GIF_STAT (*(volatile u32 *)0x10003020)

static inline u32 vpu_stat(void) {
    /* Matching device: the VPU_STAT read uses a2 in both paths. */
    register u32 status __asm__("$6");
    __asm__ volatile("cfc2 %0,$vi29" : "=r"(status));
    return status;
}

s32 func_001A0250(s32 poll) {
    register u32 raw __asm__("$6");
    u32 count = 0;
    s32 result = 0;

    /* The five waits share one timeout budget. */
    if (!poll) {
        while ((VIF1_DMA & 0x100)) {
            if (count++ > 0x1000000U) {
                return -1;
            }
        }
        while ((GIF_DMA & 0x100)) {
            if (count++ > 0x1000000U) {
                return -1;
            }
        }
        while ((VIF1_STAT & 0x1F000003)) {
            if (count++ > 0x1000000U) {
                return -1;
            }
        }
        while (((raw = vpu_stat()) & 0x100)) {
            if (count++ > 0x1000000U) {
                return -1;
            }
        }
        /* Match the raw status lifetime across the busy test. */
        __asm__ volatile("" : : "r"(raw));
        while ((GIF_STAT & 0xC00)) {
            if (count++ > 0x1000000U) {
                return -1;
            }
        }
        return 0;
    }

    if ((VIF1_DMA & 0x100)) {
        result |= 1;
    }
    if ((GIF_DMA & 0x100)) {
        result |= 2;
    }
    if ((VIF1_STAT & 0x1F000003)) {
        result |= 4;
    }
    if ((vpu_stat() & 0x100)) {
        result |= 8;
    }
    if ((GIF_STAT & 0xC00)) {
        result |= 16;
    }
    return result;
}
