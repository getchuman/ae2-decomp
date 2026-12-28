#include "common.h"
#include "m2c_macros.h"
extern void *D_004D9EC8[];

float func_003187D8(void) {
    float distance = M2C_FIELD(M2C_FIELD(D_004D9EC8[0], void **, 0x84), float *, 0xA0);
    if (distance < 150.0f)
        distance = 0.0f;
    else if (distance > 300.0f)
        distance = -1.0f;
    else
        distance = 300.0f - distance;
    return distance;
}
