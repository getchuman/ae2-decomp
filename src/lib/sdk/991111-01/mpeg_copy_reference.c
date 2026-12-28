/* Adapted from ae3-decomp to AE2 interrupt and frame handling. */
#include "common.h"

typedef struct {
    u8 reserved[0xd8];
    u8 *output;
    int width, height, blocks;
    u8 reservedE8[0x8c];
    int structure;
} Decoder;
typedef struct {
    u8 *data;
    int width, height, mbWidth, mbHeight;
} Picture;

int DIntr(void);
int EIntr(void);
/* Channel 9 copies to scratchpad, then channel 8 copies from scratchpad. */
#define REG32(address) (*(volatile u32 *)(address))
#define TO_SPR_CHCR REG32(0x1000d400)
#define TO_SPR_MADR REG32(0x1000d410)
#define TO_SPR_QWC  REG32(0x1000d420)
#define TO_SPR_SADR REG32(0x1000d480)
#define FROM_SPR_CHCR REG32(0x1000d000)
#define FROM_SPR_MADR REG32(0x1000d010)
#define FROM_SPR_QWC  REG32(0x1000d020)
#define FROM_SPR_SADR REG32(0x1000d080)

/* matching device: allow the DMA store in the interrupt call delay slot. */
static inline void writePort(u32 *port, u32 value)
{
    register u32 *addr __asm__("$4") = port;
    __asm__("" : "+r"(addr) : : "memory");
    *addr = value;
}

void _cpr8(Decoder *s, Picture *pic)
{
    int passes;
    u32 src = (u32)pic->data & 0x0fffffff;
    u32 start = (u32)s->output & 0x0fffffff;
    int rowBytes, qwords, step;
    int pass, col;

    if (s->structure == 3 || !s->height) {
        rowBytes = pic->mbHeight * 384;
        qwords = rowBytes >> 4;
        step = s->height ? (s->height >> 4) * 384 : rowBytes;
        passes = 1;
    } else {
        rowBytes = (pic->mbHeight >> 1) * 384;
        qwords = rowBytes >> 4;
        step = (s->height >> 4) * 192;
        passes = 2;
    }
    for (pass = 0; pass < passes; pass++) {
        u32 dest = start;
        for (col = 0; col < pic->mbWidth; col++) {
            DIntr();
            TO_SPR_SADR = 0;
            TO_SPR_MADR = src;
            TO_SPR_QWC = qwords;
            TO_SPR_CHCR = 0x101;
            EIntr();
            while (TO_SPR_CHCR & 0x100) {
            }
            DIntr();
            FROM_SPR_SADR = 0;
            FROM_SPR_MADR = dest;
            FROM_SPR_QWC = qwords;
            writePort((u32 *)0x1000d000, 0x100);
            EIntr();
            while (FROM_SPR_CHCR & 0x100) {
            }
            while (FROM_SPR_QWC) {
            }
            dest += step;
            src += rowBytes;
        }
        start += s->blocks * 192;
    }
}
