#include "common.h"

typedef struct { u64 data[36]; } State;
extern State D_003DD300;
extern State D_0053C180;

void func_0019FCC8(void) {
    D_0053C180 = D_003DD300;
}
