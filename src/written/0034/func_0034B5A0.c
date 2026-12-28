#include "texture_block.h"

extern s32 D_005FE7E0[];
void func_0034B560(void);

typedef union {
    struct { s32 x, y, z, w; };
    s128 value;
} Point;

/* Retail constructs four fixed-point corners per block but never passes
   the points to a drawing routine. Matching device: volatile keeps those
   stack writes, and pins and empty asm keep the second pass calculations
   and stores in retail order. */
void func_0034B5A0(void) {
    volatile Point p[4];
    int i, j;
    for (i = 0; i < D_005FE7E0[1]; i += D_00536750[i].size) {
        for (j = i; j < i + D_00536750[i].size; ++j) {
            int x;
            int y;
            int height;
            if (i == j) {
                x = i % 16 * 8 + 16;
                y = i / 16 * 8 + 128;
                height = 8;
            } else {
                x = j % 16 * 8 + 16;
                y = j / 16 * 8 + 134;
                height = 2;
            }
            {
                int x0 = (x + 0x700) << 4;
                int y0 = (y + 0x730) << 4;
                int y1 = y0 + (height << 4) - 16;
                int x1 = x0 + 112;
                p[2].x = x0;
                p[3].x = x1;
                p[3].y = y1;
                p[0].x = x0;
                p[0].y = y0;
                p[0].z = -1;
                p[0].w = 0;
                p[1].x = x1;
                p[1].y = y0;
                p[1].z = -1;
                p[1].w = 0;
                p[2].y = y1;
                p[2].z = -1;
                p[2].w = 0;
                p[3].z = -1;
                p[3].w = 0;
            }
        }
    }
    i = 0;
    if (i < D_005FE7E0[1]) {
        register int more __asm__("$9");
        do {
            register int y __asm__("$2") = i / 16 * 8 + 0x7B0;
            register int x __asm__("$3") = i % 16 * 8;
            register int y0 __asm__("$4");
            register int y1 __asm__("$6");
            __asm__("" : "+r"(y), "+r"(x));
            y <<= 4;
            __asm__("" : "+r"(y) : : "$9");

            {
                int count = D_00536750[i].count;
                i++;
                more = i < D_005FE7E0[1];
                __asm__("" : "+r"(more), "+r"(y));
                y1 = y + 144;
                __asm__("" : "+r"(y1), "+r"(y));
                y0 = y - 16;
                if (count) {
                    register int x0 __asm__("$2");
                    register int x1 __asm__("$3");
                    register int left __asm__("$2") = x + 0x710;
                    __asm__("" : "+r"(left));
                    left <<= 4;
                    __asm__ volatile("" : "+r"(left));
                    p[1].y = y0;
                    __asm__ volatile("" : "+r"(left) : "m"(p[1].y));
                    x1 = left + 144;
                    __asm__("" : "+r"(x1), "+r"(left));
                    x0 = left - 16;
                    p[3].y = y1;
                    p[0].y = y0;
                    p[0].z = -1;
                    p[0].w = 0;
                    p[1].z = -1;
                    p[1].w = 0;
                    p[2].y = y1;
                    p[2].x = x0;
                    p[3].x = x1;
                    p[0].x = x0;
                    p[1].x = x1;
                    p[2].z = -1;
                    p[2].w = 0;
                    p[3].z = -1;
                    p[3].w = 0;
                }
            }
        } while (more);
    }
    func_0034B560();
}
