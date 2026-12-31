#include "common.h"
#include "m2c_macros.h"

M2C_UNK RotateThreadReadyQueue();

void switchThread(void) {
    RotateThreadReadyQueue(0xB);
}
