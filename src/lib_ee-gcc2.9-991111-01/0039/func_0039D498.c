#include "common.h"

void _sceSDC(u32 first, u32 last);

void func_0039D498(u32 first, u32 last)
{
    _sceSDC(first & 0xFFFFFFC0, last & 0xFFFFFFC0);
}
