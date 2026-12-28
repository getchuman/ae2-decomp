#include "common.h"
#include "m2c_macros.h"

extern void *D_004D9EC8[];

int func_00318040(void) {
    int i;
    int count = 0;
    for (i = 0; i < 11; ++i) {
        void *obj = D_004D9EC8[i];
        if (M2C_FIELD(obj, int *, 0x660) && (M2C_FIELD(obj, int *, 0xB8) & 0x80))
            ++count;
    }
    return count;
}
