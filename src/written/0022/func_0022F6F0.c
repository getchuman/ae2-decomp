#include "common.h"

typedef struct { s32 words[32]; } Block;
extern Block D_00485700[];

void func_0022F6F0(void *arg0, s32 a, s32 b, void *dest) {
    s32 input[2];
    s32 index[2];
    s32 i;

    input[0] = a;
    input[1] = b;
    for (i = 0; i < 2; i++) {
        index[i] = 0;
        switch (input[i]) {
        case 2: index[i] = 0; break;
        case 1: index[i] = 1; break;
        case 4: index[i] = 2; break;
        case 7: index[i] = 3; break;
        case 8: index[i] = 4; break;
        case 9: index[i] = 5; break;
        case 6: index[i] = 6; break;
        case 3: index[i] = 7; break;
        case 0: index[i] = 8; break;
        }
    }
    *(Block *)dest = D_00485700[index[0] * 9 + index[1]];
}
