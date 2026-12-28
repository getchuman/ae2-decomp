#include "common.h"

typedef struct { u8 bytes[0x800]; } Block;
extern Block D_003E43D0;
extern Block D_003E53D0;
extern Block D_003E4BD0;

void func_001B5270(void) {
    D_003E53D0 = D_003E43D0;
    D_003E4BD0 = D_003E43D0;
}
