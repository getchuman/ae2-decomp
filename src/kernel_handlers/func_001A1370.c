#include "common.h"
#include "ee_kernel_traps.h"

void func_001A1370(u8 *arg0, s64 arg1, s64 arg2)
{
    arg0 += 0x20;
    *(s64 *) (arg0 + 0x90) = arg1;
    *(s64 *) (arg0 + 0x40) = arg2;
    ee_sync();
}
