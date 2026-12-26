#include "common.h"

/* Adapted from ae3-decomp. The earlier driver uses a single reply buffer. */
typedef struct {
    int n1;
    int n2;
    char *p1;
    char *p2;
    unsigned char b1[64];
    unsigned char b2[64];
} _sceFsAlign;

extern u8 D_00617900[];
extern u8 D_00617914[];
#define UNCACHED(p) ((void *)((u32)(p) | 0x20000000))
extern volatile int D_004E4CB8[32];

void *memcpy(void *, const void *, unsigned int);
int iSignalSema(int sema);

void _sceFs_Rcv_Intr(int *pkt, void *param)
{
    int i;
    int sema;
    int cmd;
    void *dst;
    int size;
    void *dst2;
    unsigned int size2;
    char *p;

    memcpy(&sema, UNCACHED(D_00617900), 4);
    memcpy(&cmd, UNCACHED(D_00617900 + 4), 4);
    memcpy(&dst, UNCACHED(D_00617900 + 8), 4);
    memcpy(&size, UNCACHED(D_00617900 + 12), 4);
    if (sema >= 0)
        memcpy(dst, UNCACHED(D_00617900 + 16), size);

    switch (cmd) {
    case 2: {
        _sceFsAlign *a = (_sceFsAlign *)UNCACHED(D_00617914);
        if (a->n1 > 0) {
            p = a->p1;
            for (i = 0; i < a->n1; i++) {
                unsigned char c = a->b1[i];
                p[i] = c;
            }
        }
        if (a->n2 > 0) {
            p = a->p2;
            for (i = 0; i < a->n2; i++) {
                unsigned char c = a->b2[i];
                p[i] = c;
            }
        }
        break;
    }
    case 11:
        memcpy(&dst2, UNCACHED(D_00617914), 4);
        memcpy(dst2, UNCACHED(D_00617914 + 4), 0x144);
        break;
    case 12:
        memcpy(&dst2, UNCACHED(D_00617914), 4);
        memcpy(dst2, UNCACHED(D_00617914 + 4), 0x40);
        break;
    case 23:
    case 25:
    case 26:
        memcpy(&dst2, UNCACHED(D_00617914), 4);
        memcpy(&size2, UNCACHED(D_00617914 + 4), 4);
        if (size2 > 0x400)
            size2 = 0x400;
        memcpy(dst2, UNCACHED(D_00617914 + 8), size2);
        break;
    }

    if (sema < 0) {
        sema = -sema;
        i = 0;
        while (i < 32) {
            if (D_004E4CB8[i] == sema) {
                D_004E4CB8[i] = -1;
                break;
            }
            i++;
        }
    } else {
        iSignalSema(sema);
    }
}
