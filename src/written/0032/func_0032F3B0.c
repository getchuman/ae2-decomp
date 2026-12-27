#include "common.h"
#include "m2c_macros.h"

extern void *D_00535EC0;
int func_0032F0A8(int);
int func_0032F2D8(int);
/* matching device: func_0032F250 only reads the indexed table. */
int func_0032F250(int) __attribute__((pure));
int func_0032F110(int);

int func_0032F3B0(int arg0, int offset) {
    int entry = func_0032F0A8(arg0);
    int count = M2C_FIELD(D_00535EC0, int *, 0x24);
    int index = func_0032F2D8(entry);
    if (offset == 0)
        return arg0;
    if (index + offset < 0)
        return -1;
    if (index + offset >= count - 1)
        return -1;
    return func_0032F110(func_0032F250((count + index - offset) % count));
}
