#include "common.h"

extern s32 D_004E4CA4;
extern char D_00615100[];
s32 kputs(char *buf);

void deci2Putchar(s32 c) {
    s32 i;

    if (D_004E4CA4 >= 0x7E) {
        D_004E4CA4 = 0;
        D_00615100[0x7F] = 0;
        kputs(D_00615100);
    }
    i = D_004E4CA4;
    if (c == '\n') {
        D_004E4CA4 = 0;
        D_00615100[i] = c;
        D_00615100[i + 1] = 0;
        kputs(D_00615100);
    } else {
        D_004E4CA4 = i + 1;
        D_00615100[i] = c;
    }
}
