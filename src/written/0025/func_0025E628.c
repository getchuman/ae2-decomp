#include "common.h"

typedef struct { s64 words[24]; } Block;
extern Block D_005D1350;

void func_0025E628(Block *source) {
    D_005D1350 = *source;
}
